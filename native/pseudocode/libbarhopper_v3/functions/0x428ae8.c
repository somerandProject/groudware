// rea decompile_all
// name: FUN_00428ae8
// address: 0x428ae8
// body: available
// range: 0x428ae8-0x428cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x428cc4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00428ae8(undefined8 *param_1,char *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  long lVar6;
  int iVar7;
  size_t __n;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  __n = strnlen(param_2,0x5c);
  pcVar9 = param_2 + __n;
  uVar8 = FUN_00428280(param_2,pcVar9,&local_60);
  if ((((((uVar8 & 1) == 0) && (uVar8 = FUN_00428cc8(param_2,pcVar9,&local_60), (uVar8 & 1) == 0))
       && (uVar8 = FUN_004283c0(param_2,pcVar9,1,&local_60), (uVar8 & 1) == 0)) &&
      ((uVar8 = FUN_00428504(param_2,pcVar9,&local_60), (uVar8 & 1) == 0 &&
       (uVar8 = FUN_0042876c(param_2,pcVar9,&local_60), (uVar8 & 1) == 0)))) &&
     ((uVar8 = FUN_004285e8(param_2,pcVar9,&local_60), (uVar8 & 1) == 0 &&
      (uVar8 = FUN_00428a10(param_2,pcVar9,&local_60), (uVar8 & 1) == 0)))) {
    if (__n < 7) {
      lVar10 = 0;
      do {
        iVar7 = strncmp(&DAT_00147174 + lVar10,param_2,6);
        if (iVar7 == 0) {
          bVar2 = (&DAT_0014717c)[lVar10];
          uVar4 = *(ushort *)((long)&DAT_0014717a + lVar10);
          uVar5 = *(undefined2 *)((long)&DAT_0014717d + lVar10);
          uVar3 = (&DAT_0014717f)[lVar10];
          *(undefined4 *)((long)param_1 + 0xf) = 0;
          *(undefined4 *)param_1 = 7;
          *(uint *)((long)param_1 + 4) = (uint)bVar2;
          *(uint *)(param_1 + 1) = (uint)uVar4;
          *(undefined2 *)((long)param_1 + 0xc) = uVar5;
          *(undefined1 *)((long)param_1 + 0xe) = uVar3;
          *(undefined1 *)((long)param_1 + 0x13) = 0;
          goto LAB_00428bc0;
        }
        lVar10 = lVar10 + 0xc;
      } while (lVar10 != 0x24);
    }
    lVar10 = 0;
    do {
      pcVar9 = *(char **)((long)&PTR_s_hi6250_004969f8 + lVar10);
      iVar7 = strncmp(pcVar9,param_2,__n);
      if ((iVar7 == 0) && (pcVar9[__n] == '\0')) {
        bVar2 = (&DAT_00496a02)[lVar10];
        uVar4 = *(ushort *)((long)&DAT_00496a00 + lVar10);
        uVar3 = (&DAT_00496a03)[lVar10];
        uVar1 = *(undefined4 *)(&UNK_001470fc + (ulong)bVar2 * 4);
        *(undefined4 *)((long)param_1 + 0xd) = 0;
        *(uint *)((long)param_1 + 4) = (uint)bVar2;
        *(uint *)(param_1 + 1) = (uint)uVar4;
        *(undefined1 *)((long)param_1 + 0xc) = uVar3;
        *(undefined4 *)param_1 = uVar1;
        goto LAB_00428cbc;
      }
      lVar10 = lVar10 + 0x10;
    } while (lVar10 != 0x80);
    *param_1 = 0;
    param_1[1] = 0;
LAB_00428cbc:
    *(undefined4 *)(param_1 + 2) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 2) = local_50;
    param_1[1] = uStack_58;
    *param_1 = local_60;
  }
LAB_00428bc0:
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

