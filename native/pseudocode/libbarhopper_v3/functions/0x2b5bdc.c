// rea decompile_all
// name: FUN_002b5bdc
// address: 0x2b5bdc
// body: available
// range: 0x2b5bdc-0x2b5e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b5e38 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5bdc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 char param_5,undefined8 param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined3 local_63;
  undefined5 uStack_60;
  
  lVar5 = tpidr_el0;
  lVar7 = *(long *)(lVar5 + 0x28);
  uVar6 = *param_1;
  uVar8 = param_1[1];
  uStack_60 = (undefined5)((ulong)*(undefined8 *)((long)param_1 + 0xd) >> 0x18);
  local_63 = (undefined3)((ulong)uVar8 >> 0x28);
  cVar2 = *(char *)(param_1 + 3);
  uVar1 = *(undefined1 *)((long)param_1 + 0x19);
  param_7[0x22] = 1;
  *(undefined2 *)(param_7 + 0x20) = 1;
  *(int *)(param_7 + 0x40) = (int)cVar2;
  param_7[0x44] = uVar1;
  *(ulong *)(param_7 + 0x35) = CONCAT53(uStack_60,local_63);
  *(undefined8 *)(param_7 + 0x28) = uVar6;
  *(undefined8 *)(param_7 + 0x30) = uVar8;
  uVar6 = *param_2;
  uVar8 = param_2[1];
  uStack_60 = (undefined5)((ulong)*(undefined8 *)((long)param_2 + 0xd) >> 0x18);
  local_63 = (undefined3)((ulong)uVar8 >> 0x28);
  sVar3 = *(short *)(param_2 + 3);
  uVar1 = *(undefined1 *)((long)param_2 + 0x1a);
  param_7[0x4a] = 2;
  *(undefined2 *)(param_7 + 0x48) = 1;
  *(int *)(param_7 + 0x68) = (int)sVar3;
  param_7[0x6c] = uVar1;
  *(ulong *)(param_7 + 0x5d) = CONCAT53(uStack_60,local_63);
  *(undefined8 *)(param_7 + 0x50) = uVar6;
  *(undefined8 *)(param_7 + 0x58) = uVar8;
  uVar6 = *param_3;
  uVar8 = param_3[1];
  uStack_60 = (undefined5)((ulong)*(undefined8 *)((long)param_3 + 0xd) >> 0x18);
  local_63 = (undefined3)((ulong)uVar8 >> 0x28);
  sVar3 = *(short *)(param_3 + 3);
  uVar1 = *(undefined1 *)((long)param_3 + 0x1a);
  param_7[0x72] = 2;
  *(undefined2 *)(param_7 + 0x70) = 1;
  *(int *)(param_7 + 0x90) = (int)sVar3;
  *(ulong *)(param_7 + 0x85) = CONCAT53(uStack_60,local_63);
  *(undefined8 *)(param_7 + 0x78) = uVar6;
  *(undefined8 *)(param_7 + 0x80) = uVar8;
  param_7[0x94] = uVar1;
  uVar6 = FUN_003d70e4(param_6,0x31);
  if (((uint)uVar6 & 0xff) == 0x20) {
    *param_7 = (char)uVar6;
    param_7[0x9a] = 1;
    *(undefined2 *)(param_7 + 0x98) = 1;
    *(undefined2 *)(param_7 + 0xa8) = 1;
    *(undefined2 *)(param_7 + 0xc5) = 0x100;
    *(undefined2 *)(param_7 + 0xe0) = 1;
    *(undefined2 *)(param_7 + 0xfd) = 0x100;
    *(undefined8 *)(param_7 + 0xb8) = *(undefined8 *)(param_7 + 0x30);
    *(int *)(param_7 + 0xc0) = (int)*(undefined8 *)(param_7 + 0x30);
    *(undefined2 *)(param_7 + 0xd0) = 1;
    param_7[0xd2] = 2;
    param_7[0xc4] = 0;
    param_7[199] = 1;
    param_7[0xfc] = 0;
    param_7[0xff] = 1;
    param_7[0xaa] = 4;
    param_7[0xe2] = 4;
    *(int *)(param_7 + 200) = (int)(char)param_7[0x40];
    *(undefined8 *)(param_7 + 0xf0) = *(undefined8 *)(param_7 + 0x58);
    *(int *)(param_7 + 0xf8) = (int)*(undefined8 *)(param_7 + 0x58);
    *(int *)(param_7 + 0x100) = (int)*(short *)(param_7 + 0x68);
    *(undefined1 **)(param_7 + 8) = &LAB_002b609c;
    *(undefined1 **)(param_7 + 0x10) = &LAB_002b6110;
    *(undefined1 **)(param_7 + 0x18) = &LAB_002b6184;
  }
  else {
    FUN_002b6688(uVar6,param_7);
  }
  uVar8 = param_4[1];
  uVar6 = *param_4;
  uVar9 = param_4[2];
  uVar11 = param_4[5];
  uVar10 = param_4[4];
  *(undefined8 *)(param_7 + 0x128) = param_4[3];
  *(undefined8 *)(param_7 + 0x120) = uVar9;
  *(undefined8 *)(param_7 + 0x138) = uVar11;
  *(undefined8 *)(param_7 + 0x130) = uVar10;
  *(undefined8 *)(param_7 + 0x118) = uVar8;
  *(undefined8 *)(param_7 + 0x110) = uVar6;
  param_7[0x138] = param_5;
  iVar4 = 1 << (ulong)((byte)param_7[0x13a] & 0x1f);
  if ((int)((*(int *)(param_7 + (ulong)(param_5 != '\0') * 0x28 + 0x34) + iVar4) - 1U & -iVar4) <
      *(int *)(param_7 + (ulong)(param_5 != '\0') * 0x38 + 0xbc)) {
    FUN_003d6f50(param_6,1);
    uVar6 = FUN_003d71e0(param_6);
    FUN_002b69e8(param_7,uVar6,param_7 + 0x110);
  }
  if (*(long *)(lVar5 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

