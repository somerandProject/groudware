// rea decompile_all
// name: FUN_003982b4
// address: 0x3982b4
// body: available
// range: 0x3982b4-0x39856f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39856c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003982b4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 char param_5,undefined8 param_6,undefined1 *param_7)

{
  undefined8 uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  void *__dest;
  long lVar10;
  size_t __n;
  ulong uVar11;
  ulong uVar12;
  undefined3 local_53;
  undefined5 uStack_50;
  
  lVar8 = tpidr_el0;
  lVar10 = *(long *)(lVar8 + 0x28);
  uVar9 = *param_1;
  uVar1 = param_1[1];
  uStack_50 = (undefined5)((ulong)*(undefined8 *)((long)param_1 + 0xd) >> 0x18);
  local_53 = (undefined3)((ulong)uVar1 >> 0x28);
  bVar3 = *(byte *)(param_1 + 3);
  uVar4 = *(undefined1 *)((long)param_1 + 0x19);
  param_7[0x22] = 1;
  *(undefined2 *)(param_7 + 0x20) = 0;
  *(uint *)(param_7 + 0x40) = (uint)bVar3;
  param_7[0x44] = uVar4;
  *(ulong *)(param_7 + 0x35) = CONCAT53(uStack_50,local_53);
  *(undefined8 *)(param_7 + 0x28) = uVar9;
  *(undefined8 *)(param_7 + 0x30) = uVar1;
  uVar9 = *param_2;
  uVar1 = param_2[1];
  uStack_50 = (undefined5)((ulong)*(undefined8 *)((long)param_2 + 0xd) >> 0x18);
  local_53 = (undefined3)((ulong)uVar1 >> 0x28);
  bVar3 = *(byte *)(param_2 + 3);
  uVar4 = *(undefined1 *)((long)param_2 + 0x19);
  param_7[0x4a] = 1;
  *(undefined2 *)(param_7 + 0x48) = 0;
  *(uint *)(param_7 + 0x68) = (uint)bVar3;
  param_7[0x6c] = uVar4;
  *(ulong *)(param_7 + 0x5d) = CONCAT53(uStack_50,local_53);
  *(undefined8 *)(param_7 + 0x50) = uVar9;
  *(undefined8 *)(param_7 + 0x58) = uVar1;
  uVar9 = *param_3;
  uVar1 = param_3[1];
  uStack_50 = (undefined5)((ulong)*(undefined8 *)((long)param_3 + 0xd) >> 0x18);
  local_53 = (undefined3)((ulong)uVar1 >> 0x28);
  uVar2 = *(undefined4 *)(param_3 + 3);
  uVar4 = *(undefined1 *)((long)param_3 + 0x1c);
  param_7[0x72] = 4;
  *(undefined2 *)(param_7 + 0x70) = 1;
  *(undefined4 *)(param_7 + 0x90) = uVar2;
  *(ulong *)(param_7 + 0x85) = CONCAT53(uStack_50,local_53);
  *(undefined8 *)(param_7 + 0x78) = uVar9;
  *(undefined8 *)(param_7 + 0x80) = uVar1;
  param_7[0x94] = uVar4;
  uVar9 = FUN_003d70e4(param_6,0x31);
  if (((uint)uVar9 & 0xff) == 0x20) {
    *param_7 = (char)uVar9;
    *(undefined2 *)(param_7 + 0x98) = 1;
    param_7[0xaa] = 4;
    param_7[199] = 8;
    param_7[0xe2] = 4;
    param_7[0xff] = 8;
    *(undefined2 *)(param_7 + 0xd0) = 1;
    param_7[0x9a] = 1;
    param_7[0xd2] = 1;
    uVar12 = CONCAT44((int)((ulong)*(undefined8 *)(param_7 + 0x30) >> 0x20) + 7,
                      (int)*(undefined8 *)(param_7 + 0x30) + 3) & 0xfffffff8fffffffc;
    uVar11 = CONCAT44((int)((ulong)*(undefined8 *)(param_7 + 0x58) >> 0x20) + 7,
                      (int)*(undefined8 *)(param_7 + 0x58) + 3) & 0xfffffff8fffffffc;
    *(undefined2 *)(param_7 + 0xa8) = 1;
    param_7[0xc4] = 0;
    *(undefined2 *)(param_7 + 0xc5) = 0x400;
    *(undefined2 *)(param_7 + 0xe0) = 1;
    param_7[0xfc] = 0;
    *(undefined2 *)(param_7 + 0xfd) = 0x400;
    *(uint *)(param_7 + 200) = (int)(char)param_7[0x40] ^ 0xffffff80;
    *(ulong *)(param_7 + 0xb8) = uVar12;
    *(int *)(param_7 + 0xc0) = (int)uVar12;
    *(ulong *)(param_7 + 0xf0) = uVar11;
    *(int *)(param_7 + 0xf8) = (int)uVar11;
    *(uint *)(param_7 + 0x100) = (int)(char)param_7[0x68] ^ 0xffffff80;
    *(undefined1 **)(param_7 + 8) = &LAB_002b0f24;
    *(undefined1 **)(param_7 + 0x10) = &LAB_002b0f24;
    *(undefined1 **)(param_7 + 0x18) = &LAB_002855e0;
  }
  else {
    FUN_00398570(uVar9,param_7);
  }
  uVar9 = *param_4;
  *(undefined8 *)(param_7 + 0x118) = param_4[1];
  *(undefined8 *)(param_7 + 0x110) = uVar9;
  param_7[0x118] = param_5;
  iVar6 = 1 << (ulong)((byte)param_7[0x119] & 0x1f);
  if ((int)((*(int *)(param_7 + (ulong)(param_5 != '\0') * 0x28 + 0x34) + iVar6) - 1U & -iVar6) <
      *(int *)(param_7 + (ulong)(param_5 != '\0') * 0x38 + 0xbc)) {
    FUN_003d6f50(param_6,1);
    uVar9 = FUN_003d71e0(param_6);
    if (*(long *)(param_7 + 0x110) != 0) {
      iVar6 = *(int *)(param_7 + (ulong)(param_7[0x118] != '\0') * 0x38 + 0xbc);
      iVar5 = *(int *)(param_7 + (ulong)(param_7[0x118] != '\0') * 0x28 + 0x34);
      __dest = (void *)FUN_003d774c(uVar9,(long)iVar6 << 2);
      __n = (long)iVar5 * 4;
      memcpy(__dest,*(void **)(param_7 + 0x110),__n);
      uVar7 = iVar6 - iVar5;
      memset((void *)((long)__dest + __n),0,
             -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2);
      *(void **)(param_7 + 0x110) = __dest;
    }
  }
  if (*(long *)(lVar8 + 0x28) != lVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

