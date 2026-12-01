// rea decompile_all
// name: FUN_00707714
// address: 0x707714
// body: available
// range: 0x707714-0x707a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7079c8 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x707a10 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00707714(undefined8 *param_1,uint param_2,undefined8 param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  void *__s;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  char *local_60;
  undefined4 local_58;
  
  uVar12 = *(uint *)(param_1 + 1);
  uVar13 = (ulong)uVar12;
  if (0x7fffffe < (int)uVar12) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  lVar14 = (long)(int)uVar12;
  uVar6 = uVar12;
  if ((int)uVar12 < 0) {
    uVar6 = uVar12 + 1;
  }
  iVar2 = (int)uVar6 >> 1;
  if ((int)(0x7ffffff - uVar12) <= (int)uVar6 >> 1) {
    iVar2 = 0x7ffffff - uVar12;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  uVar6 = iVar2 + uVar12;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar6 << 4);
  __s = (void *)*param_1;
  if (uVar12 != 0) {
    puVar8 = (undefined4 *)((long)__s + 8);
    puVar9 = (undefined4 *)((long)pvVar5 + 8);
    do {
      uVar7 = *puVar8;
      uVar13 = uVar13 - 1;
      *(undefined ***)(puVar9 + -2) = &PTR_LAB_013ad4d0;
      *puVar9 = uVar7;
      puVar8 = puVar8 + 4;
      puVar9 = puVar9 + 4;
    } while (uVar13 != 0);
  }
  iVar2 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar5;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  uVar6 = (uint)((ulong)((long)param_4 - (long)__s) >> 4);
  if (((void *)((long)__s + lVar14 * 0x10) <= param_4 || param_4 < __s) || __s == (void *)0x0) {
    uVar6 = 0xffffffff;
  }
  if ((int)uVar6 < 0) {
    if (uVar12 == param_2) {
      puVar10 = (undefined8 *)((long)pvVar5 + (long)(int)param_2 * 0x10);
      uVar7 = *(undefined4 *)((long)param_4 + 8);
      *puVar10 = &PTR_LAB_013ad4d0;
      *(undefined4 *)(puVar10 + 1) = uVar7;
      *(uint *)(param_1 + 1) = param_2 + 1;
      goto joined_r0x00707834;
    }
    puVar10 = (undefined8 *)((long)pvVar5 + lVar14 * 0x10);
    uVar7 = *(undefined4 *)((long)param_4 + 8);
    iVar1 = uVar12 + 1;
    uVar3 = *(undefined4 *)(puVar10 + -1);
    *puVar10 = &PTR_LAB_013ad4d0;
    *(int *)(param_1 + 1) = iVar1;
    *(undefined4 *)(puVar10 + 1) = uVar3;
    if (2 < (int)(iVar1 - param_2)) {
      uVar4 = iVar1 - (param_2 + 1);
      uVar6 = uVar12 + ~param_2;
      if ((int)uVar4 <= (int)(uVar12 + ~param_2)) {
        uVar6 = uVar4;
      }
      uVar13 = (ulong)uVar6;
      if (uVar6 != 0) {
        uVar11 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar13 << 4;
        puVar8 = (undefined4 *)((long)pvVar5 + uVar11 + (long)(int)(param_2 + 1) * 0x10 + -8);
        puVar9 = (undefined4 *)((long)pvVar5 + uVar11 + (long)(int)param_2 * 0x10 + -8);
        do {
          uVar6 = (int)uVar13 - 1;
          uVar13 = (ulong)uVar6;
          *puVar8 = *puVar9;
          puVar8 = puVar8 + -4;
          puVar9 = puVar9 + -4;
        } while (uVar6 != 0);
      }
    }
LAB_0070794c:
    puVar10 = (undefined8 *)((long)pvVar5 + (long)(int)param_2 * 0x10);
  }
  else {
    if (uVar12 != param_2) {
      puVar10 = (undefined8 *)((long)pvVar5 + lVar14 * 0x10);
      iVar1 = uVar12 + 1;
      uVar3 = *(undefined4 *)(puVar10 + -1);
      uVar7 = *(undefined4 *)((long)pvVar5 + (ulong)uVar6 * 0x10 + 8);
      *(int *)(param_1 + 1) = iVar1;
      *puVar10 = &PTR_LAB_013ad4d0;
      *(undefined4 *)(puVar10 + 1) = uVar3;
      if (2 < (int)(iVar1 - param_2)) {
        uVar4 = iVar1 - (param_2 + 1);
        uVar6 = uVar12 + ~param_2;
        if ((int)uVar4 <= (int)(uVar12 + ~param_2)) {
          uVar6 = uVar4;
        }
        uVar13 = (ulong)uVar6;
        if (uVar6 != 0) {
          uVar11 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar13 << 4;
          puVar8 = (undefined4 *)((long)pvVar5 + uVar11 + (long)(int)(param_2 + 1) * 0x10 + -8);
          puVar9 = (undefined4 *)((long)pvVar5 + uVar11 + (long)(int)param_2 * 0x10 + -8);
          do {
            uVar6 = (int)uVar13 - 1;
            uVar13 = (ulong)uVar6;
            *puVar8 = *puVar9;
            puVar8 = puVar8 + -4;
            puVar9 = puVar9 + -4;
          } while (uVar6 != 0);
        }
      }
      goto LAB_0070794c;
    }
    puVar10 = (undefined8 *)((long)pvVar5 + (long)(int)param_2 * 0x10);
    uVar7 = *(undefined4 *)((long)pvVar5 + (ulong)uVar6 * 0x10 + 8);
    *puVar10 = &PTR_LAB_013ad4d0;
    *(uint *)(param_1 + 1) = param_2 + 1;
  }
  *(undefined4 *)(puVar10 + 1) = uVar7;
joined_r0x00707834:
  if (uVar12 != 0) {
    uVar13 = lVar14 - 1;
    puVar10 = (undefined8 *)((long)__s + uVar13 * 0x10);
    (**(code **)*puVar10)(puVar10);
    uVar12 = (uint)uVar13;
    while (uVar12 != 0) {
      puVar10 = puVar10 + -2;
      (**(code **)*puVar10)(puVar10);
      uVar12 = (int)uVar13 - 1;
      uVar13 = (ulong)uVar12;
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 << 4);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

