// rea decompile_all
// name: FUN_012d0f10
// address: 0x12d0f10
// body: available
// range: 0x12d0f10-0x12d1233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12d11e8 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12d1230 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012d0f10(long *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long *__s;
  ulong uVar14;
  char *local_60;
  undefined4 local_58;
  
  uVar11 = *(uint *)(param_1 + 1);
  uVar14 = (ulong)uVar11;
  iVar10 = (int)param_2[1];
  iVar2 = 0x3333333 - uVar11;
  if (iVar2 < iVar10) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar11;
  if ((int)uVar11 < 0) {
    uVar6 = uVar11 + 1;
  }
  iVar1 = (int)uVar6 >> 1;
  if (iVar2 <= (int)uVar6 >> 1) {
    iVar1 = iVar2;
  }
  if (iVar10 <= iVar1) {
    iVar10 = iVar1;
  }
  uVar6 = iVar10 + uVar11;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar6 * 0x28);
  __s = (long *)*param_1;
  if (uVar11 == 0) {
    iVar10 = 0;
  }
  else {
    puVar7 = (undefined8 *)((long)pvVar4 + 0x10);
    plVar8 = __s;
    do {
      lVar12 = *(long *)(*plVar8 + -0x18);
      *puVar7 = *(undefined8 *)((long)plVar8 + lVar12 + 8);
      lVar12 = *(long *)((long)plVar8 + lVar12 + 0x18);
      puVar7[2] = lVar12;
      if (lVar12 != 0) {
        *(int *)(lVar12 + 4) = *(int *)(lVar12 + 4) + 1;
      }
      puVar7[1] = &PTR_FUN_013a97c0;
      plVar8 = plVar8 + 5;
      uVar14 = uVar14 - 1;
      puVar7[-2] = &PTR_LAB_013b0430;
      puVar7[-1] = &PTR_LAB_013b0458;
      puVar7 = puVar7 + 5;
    } while (uVar14 != 0);
    iVar10 = (int)param_1[1];
  }
  *param_1 = (long)pvVar4;
  lVar12 = (long)(int)uVar11;
  iVar2 = *(int *)((long)param_1 + 0xc);
  plVar8 = (long *)*param_2;
  *(uint *)(param_1 + 1) = uVar11;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  if ((((__s == (long *)0x0) || (plVar8 < __s)) || (__s + (long)iVar10 * 5 <= plVar8)) ||
     (uVar14 = ((long)plVar8 - (long)__s >> 3) * -0x3333333333333333, (int)uVar14 < 0)) {
    uVar14 = param_2[1];
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar14 != 0) {
      lVar9 = 0;
      do {
        uVar11 = uVar11 + 1;
        lVar13 = lVar9 + *(long *)(*(long *)((long)plVar8 + lVar9) + -0x18);
        puVar7 = (undefined8 *)(*param_1 + lVar12 * 0x28 + lVar9);
        puVar7[2] = *(undefined8 *)((long)plVar8 + lVar13 + 8);
        lVar13 = *(long *)((long)plVar8 + lVar13 + 0x18);
        puVar7[4] = lVar13;
        if (lVar13 != 0) {
          *(int *)(lVar13 + 4) = *(int *)(lVar13 + 4) + 1;
        }
        *(uint *)(param_1 + 1) = uVar11;
        lVar9 = lVar9 + 0x28;
        puVar7[3] = &PTR_FUN_013a97c0;
        *puVar7 = &PTR_LAB_013b0430;
        puVar7[1] = &PTR_LAB_013b0458;
      } while ((ulong)(uint)uVar14 * 0x28 != lVar9);
    }
  }
  else {
    uVar3 = param_2[1];
    if ((uint)uVar3 != 0) {
      uVar14 = uVar14 & 0xffffffff;
      lVar9 = 0;
      pvVar5 = pvVar4;
      while( true ) {
        uVar11 = uVar11 + 1;
        lVar13 = lVar9 + *(long *)(*(long *)((long)pvVar4 + lVar9 + uVar14 * 0x28) + -0x18) +
                         uVar14 * 0x28;
        puVar7 = (undefined8 *)((long)pvVar5 + lVar9 + lVar12 * 0x28);
        puVar7[2] = *(undefined8 *)((long)pvVar4 + lVar13 + 8);
        lVar13 = *(long *)((long)pvVar4 + lVar13 + 0x18);
        puVar7[4] = lVar13;
        if (lVar13 != 0) {
          *(int *)(lVar13 + 4) = *(int *)(lVar13 + 4) + 1;
        }
        puVar7[3] = &PTR_FUN_013a97c0;
        *(uint *)(param_1 + 1) = uVar11;
        *puVar7 = &PTR_LAB_013b0430;
        puVar7[1] = &PTR_LAB_013b0458;
        if ((ulong)(uint)uVar3 * 0x28 + -0x28 == lVar9) break;
        pvVar5 = (void *)*param_1;
        lVar9 = lVar9 + 0x28;
      }
    }
  }
  if (iVar10 != 0) {
    uVar14 = (long)iVar10 - 1;
    (**(code **)__s[uVar14 * 5])();
    if ((int)uVar14 != 0) {
      plVar8 = __s + uVar14 * 5;
      do {
        plVar8 = plVar8 + -5;
        (**(code **)*plVar8)(plVar8);
        uVar11 = (int)uVar14 - 1;
        uVar14 = (ulong)uVar11;
      } while (uVar11 != 0);
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 * 0x28);
  }
  if (__s == (long *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

