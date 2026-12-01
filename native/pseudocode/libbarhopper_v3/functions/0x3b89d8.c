// rea decompile_all
// name: FUN_003b89d8
// address: 0x3b89d8
// body: available
// range: 0x3b89d8-0x3b8bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b8ae0 to 0x491b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b89d8(uint param_1,uint param_2,int param_3,long param_4,long param_5,int *param_6,
                 undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  void *__ptr;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  double *pdVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong unaff_x28;
  double dVar13;
  double dVar14;
  
  iVar11 = *param_6;
  uVar1 = param_1 * 2;
  uVar12 = (ulong)uVar1;
  uVar2 = param_2;
  if ((int)param_2 <= (int)uVar1) {
    uVar2 = uVar1;
  }
  lVar6 = param_4;
  iVar4 = param_3;
  if (iVar11 * 4 < (int)uVar2) {
    iVar11 = (int)uVar2 >> 2;
    uVar5 = param_7;
    FUN_003b4890(iVar11,param_6);
    iVar4 = (int)uVar5;
  }
  if (param_6[1] * 4 < (int)param_2) {
    iVar4 = (int)param_7 + iVar11 * 8;
    FUN_003b4d40((int)param_2 >> 2,param_6);
  }
  lVar3 = param_5;
  if (param_5 == 0) {
    if (3 < (int)param_2) {
      uVar1 = param_1 << 3;
    }
    uVar2 = param_1 << 2;
    if (param_2 != 4) {
      uVar2 = uVar1;
    }
    lVar3 = FUN_003b8c58(uVar2);
    if (lVar3 == 0) {
      FUN_003b8bf0();
      uVar2 = FUN_003b8c30();
      lVar3 = (long)((ulong)uVar2 << 0x20) >> 0x21;
      if (iVar4 < 0) {
        lVar8 = (long)(int)uVar2 * 8;
        for (lVar7 = 1; lVar8 = lVar8 + -8, lVar7 < lVar3; lVar7 = lVar7 + 1) {
          pdVar9 = *(double **)(lVar6 + lVar7 * 8);
          dVar13 = *pdVar9;
          dVar14 = **(double **)(lVar6 + lVar8);
          *pdVar9 = dVar13 + dVar14;
          **(double **)(lVar6 + lVar8) = dVar13 - dVar14;
          lVar10 = *(long *)(lVar6 + lVar7 * 8);
          dVar13 = *(double *)(*(long *)(lVar6 + lVar8) + 8);
          dVar14 = *(double *)(lVar10 + 8);
          *(double *)(lVar10 + 8) = dVar13 + dVar14;
          *(double *)(*(long *)(lVar6 + lVar8) + 8) = dVar13 - dVar14;
        }
      }
      else {
        lVar8 = (long)(int)uVar2 * 8;
        for (lVar7 = 1; lVar8 = lVar8 + -8, lVar7 < lVar3; lVar7 = lVar7 + 1) {
          **(double **)(lVar6 + lVar8) =
               (**(double **)(lVar6 + lVar7 * 8) - **(double **)(lVar6 + lVar8)) * 0.5;
          pdVar9 = *(double **)(lVar6 + lVar7 * 8);
          *pdVar9 = *pdVar9 - **(double **)(lVar6 + lVar8);
          *(double *)(*(long *)(lVar6 + lVar8) + 8) =
               (*(double *)(*(long *)(lVar6 + lVar7 * 8) + 8) +
               *(double *)(*(long *)(lVar6 + lVar8) + 8)) * 0.5;
          lVar10 = *(long *)(lVar6 + lVar7 * 8);
          *(double *)(lVar10 + 8) =
               *(double *)(lVar10 + 8) - *(double *)(*(long *)(lVar6 + lVar8) + 8);
        }
      }
      return;
    }
  }
  if (param_3 < 0) {
    FUN_003b8c48();
    FUN_003b8c10();
  }
  FUN_003b8c84(param_1 & ((int)param_1 >> 0x1f ^ 0xffffffffU));
  for (; unaff_x28 != uVar12; uVar12 = uVar12 + 8) {
    FUN_003b4c40(param_2,param_3,*(undefined8 *)(param_4 + uVar12),param_6,param_7);
  }
  if (-1 < param_3) {
    FUN_003b8c10();
    FUN_003b8c48();
  }
  if (param_5 == 0) {
    __ptr = (void *)FUN_001c0b54(lVar3);
    free(__ptr);
    return;
  }
  FUN_001c0b54();
  return;
}

