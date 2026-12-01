// rea decompile_all
// name: FUN_00210374
// address: 0x210374
// body: available
// range: 0x210374-0x21055b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x210558 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00210374(undefined8 param_1,char *param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_b0;
  uint local_a8;
  undefined1 local_a4;
  undefined1 auStack_a0 [56];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_a8 = (uint)param_3;
  local_a4 = (undefined1)((ulong)param_3 >> 0x20);
  if ((*param_2 == '\0') && ((local_a8 & 0xff) == 1)) {
    uVar7 = param_4[1] - *param_4;
    if (param_9 == (long *)0x0) {
      uVar3 = (long)(uVar7 * 0x40000000) >> 0x20 & 0xfffffffffffffffe;
      FUN_001f9174(param_4,uVar3);
      FUN_001ce3a4(param_5,uVar3);
LAB_0021044c:
      uVar3 = uVar7 >> 3 & 0xffffffff;
      lVar6 = 0;
      if ((int)(uVar7 >> 3) < 1) {
        uVar3 = 0;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        local_b0._4_4_ = *(undefined4 *)(*param_4 + lVar6);
        local_b0._0_4_ = ((undefined4 *)(*param_4 + lVar6))[1];
        FUN_001ae3fc(param_4,&local_b0);
        local_b0 = CONCAT44(local_b0._4_4_,0x80000000);
        FUN_001ca644(param_5,&local_b0);
        lVar6 = lVar6 + 8;
      }
      goto LAB_002104a4;
    }
    lVar6 = (long)(uVar7 * 0x20000000) >> 0x20;
    uVar3 = FUN_00213668(param_9,param_4,lVar6);
    if (((uVar3 & 1) != 0) && (uVar3 = FUN_002136e8(param_9,param_5,lVar6), (uVar3 & 1) != 0))
    goto LAB_0021044c;
    uVar4 = FUN_002070d4(param_9);
    FUN_0020fe90(param_8,uVar4);
  }
  else {
LAB_002104a4:
    FUN_0020f93c(&local_a8,param_4,param_5,param_6,param_8,param_9);
    if (((param_9 == (long *)0x0) || (*param_9 == 0)) || (*(int *)(*param_9 + 0x20) == 0)) {
      uVar5 = *(undefined8 *)(param_2 + 0x10);
      uVar4 = *(undefined8 *)(param_2 + 0x30);
      uVar1 = *(undefined8 *)(param_2 + 0x38);
      FUN_002105b0(auStack_a0,param_7);
      FUN_0020e998(param_1,&local_a8,uVar5,param_4,param_5,param_6,uVar4,uVar1,auStack_a0);
      FUN_001bf964(auStack_a0);
      goto LAB_00210528;
    }
  }
  FUN_0021055c(param_1);
LAB_00210528:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

