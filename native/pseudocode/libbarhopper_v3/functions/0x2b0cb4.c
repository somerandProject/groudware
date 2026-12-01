// rea decompile_all
// name: FUN_002b0cb4
// address: 0x2b0cb4
// body: available
// range: 0x2b0cb4-0x2b0f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b0f20 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b0cb4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 char param_5,undefined8 param_6,undefined1 *param_7)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined3 local_53;
  undefined5 uStack_50;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  uVar5 = *param_1;
  uVar8 = param_1[1];
  uStack_50 = (undefined5)((ulong)*(undefined8 *)((long)param_1 + 0xd) >> 0x18);
  local_53 = (undefined3)((ulong)uVar8 >> 0x28);
  bVar1 = *(byte *)(param_1 + 3);
  uVar2 = *(undefined1 *)((long)param_1 + 0x19);
  param_7[0x22] = 1;
  *(undefined2 *)(param_7 + 0x20) = 0;
  *(uint *)(param_7 + 0x40) = (uint)bVar1;
  param_7[0x44] = uVar2;
  *(ulong *)(param_7 + 0x35) = CONCAT53(uStack_50,local_53);
  *(undefined8 *)(param_7 + 0x28) = uVar5;
  *(undefined8 *)(param_7 + 0x30) = uVar8;
  uVar5 = *param_2;
  uVar8 = param_2[1];
  uStack_50 = (undefined5)((ulong)*(undefined8 *)((long)param_2 + 0xd) >> 0x18);
  local_53 = (undefined3)((ulong)uVar8 >> 0x28);
  bVar1 = *(byte *)(param_2 + 3);
  uVar2 = *(undefined1 *)((long)param_2 + 0x19);
  param_7[0x4a] = 1;
  *(undefined2 *)(param_7 + 0x48) = 0;
  *(uint *)(param_7 + 0x68) = (uint)bVar1;
  param_7[0x6c] = uVar2;
  *(ulong *)(param_7 + 0x5d) = CONCAT53(uStack_50,local_53);
  *(undefined8 *)(param_7 + 0x50) = uVar5;
  *(undefined8 *)(param_7 + 0x58) = uVar8;
  uVar5 = *param_3;
  uVar8 = param_3[1];
  uStack_50 = (undefined5)((ulong)*(undefined8 *)((long)param_3 + 0xd) >> 0x18);
  local_53 = (undefined3)((ulong)uVar8 >> 0x28);
  bVar1 = *(byte *)(param_3 + 3);
  uVar2 = *(undefined1 *)((long)param_3 + 0x19);
  param_7[0x72] = 1;
  *(undefined2 *)(param_7 + 0x70) = 0;
  *(uint *)(param_7 + 0x90) = (uint)bVar1;
  param_7[0x94] = uVar2;
  *(ulong *)(param_7 + 0x85) = CONCAT53(uStack_50,local_53);
  *(undefined8 *)(param_7 + 0x78) = uVar5;
  *(undefined8 *)(param_7 + 0x80) = uVar8;
  uVar5 = FUN_003d70e4(param_6,0x31);
  if (((uint)uVar5 & 0xff) == 0x20) {
    *param_7 = (char)uVar5;
    *(undefined2 *)(param_7 + 0x98) = 1;
    param_7[0xaa] = 4;
    *(undefined2 *)(param_7 + 0xc5) = 0x400;
    param_7[0xe2] = 4;
    *(undefined2 *)(param_7 + 0xfd) = 0x400;
    *(undefined2 *)(param_7 + 0xd0) = 1;
    *(undefined2 *)(param_7 + 0xa8) = 1;
    *(undefined2 *)(param_7 + 0xe0) = 1;
    uVar9 = CONCAT44((int)((ulong)*(undefined8 *)(param_7 + 0x30) >> 0x20) + 7,
                     (int)*(undefined8 *)(param_7 + 0x30) + 3) & 0xfffffff8fffffffc;
    uVar7 = CONCAT44((int)((ulong)*(undefined8 *)(param_7 + 0x58) >> 0x20) + 7,
                     (int)*(undefined8 *)(param_7 + 0x58) + 3) & 0xfffffff8fffffffc;
    param_7[0xc4] = 0;
    param_7[199] = 8;
    param_7[0xfc] = 0;
    param_7[0xff] = 8;
    param_7[0x9a] = 1;
    param_7[0xd2] = 1;
    *(uint *)(param_7 + 200) = (int)(char)param_7[0x40] ^ 0xffffff80;
    *(ulong *)(param_7 + 0xb8) = uVar9;
    *(int *)(param_7 + 0xc0) = (int)uVar9;
    *(ulong *)(param_7 + 0xf0) = uVar7;
    *(int *)(param_7 + 0xf8) = (int)uVar7;
    *(uint *)(param_7 + 0x100) = (int)(char)param_7[0x68] ^ 0xffffff80;
    *(undefined1 **)(param_7 + 8) = &LAB_002b0f24;
    *(undefined1 **)(param_7 + 0x10) = &LAB_002b0f24;
    *(undefined1 **)(param_7 + 0x18) = &LAB_002b1124;
  }
  else {
    FUN_002b1868(uVar5,param_7);
  }
  uVar8 = param_4[1];
  uVar5 = *param_4;
  uVar10 = param_4[2];
  uVar12 = param_4[5];
  uVar11 = param_4[4];
  *(undefined8 *)(param_7 + 0x128) = param_4[3];
  *(undefined8 *)(param_7 + 0x120) = uVar10;
  *(undefined8 *)(param_7 + 0x138) = uVar12;
  *(undefined8 *)(param_7 + 0x130) = uVar11;
  *(undefined8 *)(param_7 + 0x118) = uVar8;
  *(undefined8 *)(param_7 + 0x110) = uVar5;
  param_7[0x136] = param_5;
  iVar3 = 1 << (ulong)((byte)param_7[0x138] & 0x1f);
  if ((int)((*(int *)(param_7 + (ulong)(param_5 != '\0') * 0x28 + 0x34) + iVar3) - 1U & -iVar3) <
      *(int *)(param_7 + (ulong)(param_5 != '\0') * 0x38 + 0xbc)) {
    FUN_003d6f50(param_6,1);
    uVar5 = FUN_003d71e0(param_6);
    FUN_0028883c(param_7,uVar5,param_7 + 0x110);
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

