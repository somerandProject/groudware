// rea decompile_all
// name: FUN_00248cb0
// address: 0x248cb0
// body: available
// range: 0x248cb0-0x248f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00248cb0(long param_1,undefined4 param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  int unaff_w24;
  long *plVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  long local_90;
  long lStack_88;
  long local_78;
  long lStack_70;
  
  lVar9 = *(long *)(param_1 + 8);
  lVar14 = *param_3;
  lVar12 = *(long *)(lVar9 + 0x10);
  plVar15 = (long *)(lVar12 + (long)*(int *)(lVar14 + 4) * 0x70 + 0x10);
  uVar4 = *(uint *)*plVar15;
  iVar17 = **(int **)(lVar12 + (long)*(int *)(lVar14 + 0xc) * 0x70 + 8);
  uVar1 = (uVar4 & iVar17 >> 0x1f) + iVar17;
  if ((int)uVar1 < 0) {
    pcVar13 = *(code **)(lVar9 + 0x28);
    pcVar11 = "axis >= 0";
    uVar10 = 0x53f;
  }
  else if ((int)uVar1 < (int)uVar4) {
    lVar12 = lVar12 + (long)*(int *)(lVar14 + 8) * 0x70;
    lVar14 = *(long *)(lVar12 + 8);
    uVar3 = *(uint *)(*(long *)(lVar12 + 0x10) + 4);
    iVar6 = FUN_002437ec(lVar9,param_3);
    uVar18 = (ulong)uVar1;
    uVar16 = 0;
    iVar17 = 0;
    while( true ) {
      if (uVar16 == (uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU))) {
        return 0;
      }
      iVar7 = *(int *)(lVar14 + uVar16 * 4);
      iVar2 = iVar6;
      if (iVar7 != -1) {
        iVar2 = iVar7;
      }
      if (iVar2 < 1) break;
      FUN_001bdb2c(&local_78,(long)(int)uVar4);
      FUN_001bdb2c(&local_90,(long)(int)uVar4);
      for (lVar9 = 0; (ulong)(uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU)) * 4 != lVar9;
          lVar9 = lVar9 + 4) {
        if (uVar18 * 4 == lVar9) {
          *(int *)(local_78 + uVar18 * 4) = iVar17;
          iVar7 = iVar2;
          lVar12 = uVar18 * 4;
        }
        else {
          *(undefined4 *)(local_78 + lVar9) = 0;
          iVar7 = *(int *)(*plVar15 + lVar9 + 4);
          lVar12 = lVar9;
        }
        *(int *)(local_90 + lVar12) = iVar7;
      }
      iVar7 = FUN_002449b4(param_1,*(undefined4 *)(*param_3 + 4),0,4);
      if ((((iVar7 == 0) &&
           (iVar7 = FUN_002449a4(param_1,local_78,(ulong)(lStack_70 - local_78) >> 2), iVar7 == 0))
          && (iVar7 = FUN_002449a4(param_1,local_90,(ulong)(lStack_88 - local_90) >> 2), iVar7 == 0)
          ) && (iVar7 = FUN_00244c84(param_1,*(undefined4 *)(param_3[1] + uVar16 * 4 + 4),4),
               iVar7 == 0)) {
        iVar8 = FUN_002491c4(param_1,0x56,param_2);
        bVar5 = iVar8 != 0;
        iVar7 = unaff_w24;
        if (bVar5) {
          iVar7 = iVar8;
        }
      }
      else {
        bVar5 = true;
      }
      iVar17 = iVar2 + iVar17;
      FUN_001ab3e8(&local_90);
      FUN_001ab3e8(&local_78);
      uVar16 = uVar16 + 1;
      unaff_w24 = iVar7;
      if (bVar5) {
        return iVar7;
      }
    }
    lVar9 = *(long *)(param_1 + 8);
    pcVar13 = *(code **)(lVar9 + 0x28);
    pcVar11 = "split_size > 0";
    uVar10 = 0x549;
  }
  else {
    pcVar13 = *(code **)(lVar9 + 0x28);
    pcVar11 = "axis < input_rank";
    uVar10 = 0x540;
  }
  (*pcVar13)(lVar9,"%s:%d %s was not true.",
             "third_party/tensorflow/lite/delegates/nnapi/nnapi_delegate.cc",uVar10,pcVar11);
  return 1;
}

