// rea decompile_all
// name: FUN_00281c38
// address: 0x281c38
// body: available
// range: 0x281c38-0x281eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x281ee8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00281c38(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 char param_5,undefined8 param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  void *__dest;
  long lVar7;
  size_t __n;
  float fVar8;
  undefined8 uVar9;
  undefined3 local_53;
  undefined5 uStack_50;
  
  lVar5 = tpidr_el0;
  lVar7 = *(long *)(lVar5 + 0x28);
  uVar6 = *param_1;
  uVar9 = param_1[1];
  uStack_50 = (undefined5)((ulong)*(undefined8 *)((long)param_1 + 0xd) >> 0x18);
  local_53 = (undefined3)((ulong)uVar9 >> 0x28);
  fVar8 = *(float *)(param_1 + 3);
  uVar1 = *(undefined1 *)((long)param_1 + 0x1c);
  param_7[0x22] = 4;
  *(undefined2 *)(param_7 + 0x20) = 0x101;
  param_7[0x44] = uVar1;
  *(int *)(param_7 + 0x40) = (int)fVar8;
  *(ulong *)(param_7 + 0x35) = CONCAT53(uStack_50,local_53);
  *(undefined8 *)(param_7 + 0x28) = uVar6;
  *(undefined8 *)(param_7 + 0x30) = uVar9;
  uVar6 = *param_2;
  uVar9 = param_2[1];
  uStack_50 = (undefined5)((ulong)*(undefined8 *)((long)param_2 + 0xd) >> 0x18);
  local_53 = (undefined3)((ulong)uVar9 >> 0x28);
  fVar8 = *(float *)(param_2 + 3);
  uVar1 = *(undefined1 *)((long)param_2 + 0x1c);
  param_7[0x4a] = 4;
  *(undefined2 *)(param_7 + 0x48) = 0x101;
  param_7[0x6c] = uVar1;
  *(ulong *)(param_7 + 0x5d) = CONCAT53(uStack_50,local_53);
  *(undefined8 *)(param_7 + 0x50) = uVar6;
  *(undefined8 *)(param_7 + 0x58) = uVar9;
  *(int *)(param_7 + 0x68) = (int)fVar8;
  uVar6 = *param_3;
  uVar9 = param_3[1];
  uStack_50 = (undefined5)((ulong)*(undefined8 *)((long)param_3 + 0xd) >> 0x18);
  local_53 = (undefined3)((ulong)uVar9 >> 0x28);
  fVar8 = *(float *)(param_3 + 3);
  uVar1 = *(undefined1 *)((long)param_3 + 0x1c);
  param_7[0x72] = 4;
  *(undefined2 *)(param_7 + 0x70) = 0x101;
  *(int *)(param_7 + 0x90) = (int)fVar8;
  *(ulong *)(param_7 + 0x85) = CONCAT53(uStack_50,local_53);
  *(undefined8 *)(param_7 + 0x78) = uVar6;
  *(undefined8 *)(param_7 + 0x80) = uVar9;
  param_7[0x94] = uVar1;
  uVar6 = FUN_003d70e4(param_6,0x31);
  if (((uint)uVar6 & 0xff) == 0x20) {
    param_7[0x9a] = 4;
    *param_7 = (char)uVar6;
    *(undefined2 *)(param_7 + 0x98) = 0x101;
    *(undefined2 *)(param_7 + 0xc5) = 0x101;
    param_7[199] = 8;
    *(undefined2 *)(param_7 + 0xfd) = 0x101;
    param_7[0xff] = 8;
    *(undefined4 *)(param_7 + 0xb8) = *(undefined4 *)(param_7 + 0x30);
    *(uint *)(param_7 + 0xbc) = *(int *)(param_7 + 0x34) + 7U & 0xfffffff8;
    *(undefined4 *)(param_7 + 0xc0) = *(undefined4 *)(param_7 + 0x30);
    *(int *)(param_7 + 200) = (int)(float)*(int *)(param_7 + 0x40);
    *(undefined2 *)(param_7 + 0xa8) = 0x101;
    param_7[0xaa] = 4;
    param_7[0xc4] = 0;
    *(undefined2 *)(param_7 + 0xd0) = 0x101;
    param_7[0xd2] = 4;
    *(undefined2 *)(param_7 + 0xe0) = 0x101;
    param_7[0xe2] = 4;
    param_7[0xfc] = 0;
    *(undefined4 *)(param_7 + 0xf0) = *(undefined4 *)(param_7 + 0x58);
    *(uint *)(param_7 + 0xf4) = *(int *)(param_7 + 0x5c) + 7U & 0xfffffff8;
    *(undefined4 *)(param_7 + 0xf8) = *(undefined4 *)(param_7 + 0x58);
    *(int *)(param_7 + 0x100) = (int)(float)*(int *)(param_7 + 0x68);
    *(undefined1 **)(param_7 + 8) = &LAB_00281eec;
    *(undefined1 **)(param_7 + 0x10) = &LAB_00281eec;
    *(undefined1 **)(param_7 + 0x18) = &LAB_002820bc;
  }
  else {
    FUN_00282420(uVar6,param_7);
  }
  uVar9 = param_4[1];
  uVar6 = *param_4;
  *(undefined8 *)(param_7 + 0x120) = param_4[2];
  *(undefined8 *)(param_7 + 0x118) = uVar9;
  *(undefined8 *)(param_7 + 0x110) = uVar6;
  param_7[0x120] = param_5;
  iVar3 = 1 << (ulong)((byte)param_7[0x121] & 0x1f);
  if ((int)((*(int *)(param_7 + (ulong)(param_5 != '\0') * 0x28 + 0x34) + iVar3) - 1U & -iVar3) <
      *(int *)(param_7 + (ulong)(param_5 != '\0') * 0x38 + 0xbc)) {
    FUN_003d6f50(param_6,1);
    uVar6 = FUN_003d71e0(param_6);
    if (*(long *)(param_7 + 0x110) != 0) {
      iVar3 = *(int *)(param_7 + (ulong)(param_7[0x120] != '\0') * 0x38 + 0xbc);
      iVar2 = *(int *)(param_7 + (ulong)(param_7[0x120] != '\0') * 0x28 + 0x34);
      __dest = (void *)FUN_003d774c(uVar6,(long)iVar3 << 2);
      __n = (long)iVar2 * 4;
      memcpy(__dest,*(void **)(param_7 + 0x110),__n);
      uVar4 = iVar3 - iVar2;
      memset((void *)((long)__dest + __n),0,
             -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
      *(void **)(param_7 + 0x110) = __dest;
    }
  }
  if (*(long *)(lVar5 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

