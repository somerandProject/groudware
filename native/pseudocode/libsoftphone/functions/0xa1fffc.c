// rea decompile_all
// name: FUN_00a1fffc
// address: 0xa1fffc
// body: available
// range: 0xa1fffc-0xa202cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa20280 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa202cc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1fffc(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  void *pvVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar14 = (ulong)uVar2;
  iVar3 = *(int *)(param_2 + 1);
  iVar4 = 0xfffffff - uVar2;
  if (iVar4 < iVar3) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar2;
  if ((int)uVar2 < 0) {
    uVar6 = uVar2 + 1;
  }
  iVar1 = (int)uVar6 >> 1;
  if (iVar4 <= (int)uVar6 >> 1) {
    iVar1 = iVar4;
  }
  if (iVar3 <= iVar1) {
    iVar3 = iVar1;
  }
  uVar6 = iVar3 + uVar2;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  plVar5 = operator_new__((ulong)uVar6 << 3);
  plVar12 = (long *)*param_1;
  if (uVar2 == 0) goto LAB_00a2011c;
  if ((uVar2 < 4) ||
     ((plVar12 + uVar14 > plVar5 && plVar12 <= plVar5 + uVar14) &&
      (plVar12 + uVar14 <= plVar5 || plVar5 + uVar14 != plVar12))) {
    uVar8 = 0;
LAB_00a200f0:
    lVar16 = uVar14 - uVar8;
    plVar12 = plVar12 + uVar8;
    plVar15 = plVar5 + uVar8;
    do {
      lVar16 = lVar16 + -1;
      *plVar15 = *plVar12;
      *plVar12 = (long)&DAT_003217e4;
      plVar12 = plVar12 + 1;
      plVar15 = plVar15 + 1;
    } while (lVar16 != 0);
  }
  else {
    uVar8 = uVar14 & 0xfffffffc;
    plVar15 = plVar5 + 2;
    plVar10 = plVar12 + 2;
    uVar11 = uVar8;
    do {
      lVar9 = plVar10[-1];
      lVar16 = plVar10[-2];
      lVar18 = plVar10[1];
      lVar17 = *plVar10;
      plVar10[-1] = (long)&DAT_003217e4;
      plVar10[-2] = (long)&DAT_003217e4;
      plVar10[1] = (long)&DAT_003217e4;
      *plVar10 = (long)&DAT_003217e4;
      plVar10 = plVar10 + 4;
      uVar11 = uVar11 - 4;
      plVar15[-1] = lVar9;
      plVar15[-2] = lVar16;
      plVar15[1] = lVar18;
      *plVar15 = lVar17;
      plVar15 = plVar15 + 4;
    } while (uVar11 != 0);
    if (uVar8 != uVar14) goto LAB_00a200f0;
  }
  plVar12 = (long *)*param_1;
LAB_00a2011c:
  *param_1 = plVar5;
  plVar15 = (long *)*param_2;
  iVar3 = *(int *)((long)param_1 + 0xc);
  *(uint *)((long)param_1 + 0xc) = uVar6;
  uVar6 = (uint)((ulong)((long)plVar15 - (long)plVar12) >> 3);
  if ((plVar12 + (int)uVar2 <= plVar15 || plVar15 < plVar12) || plVar12 == (long *)0x0) {
    uVar6 = 0xffffffff;
  }
  uVar7 = *(uint *)(param_2 + 1);
  uVar8 = (ulong)uVar7;
  if ((int)uVar6 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar7 != 0) {
      uVar6 = uVar2;
      while( true ) {
        uVar8 = uVar8 - 1;
        lVar16 = *plVar15;
        uVar7 = uVar6;
        if (*(int *)(lVar16 + -4) != 0) {
          FUN_013a0a00(1,lVar16 + -8);
          uVar7 = *(uint *)(param_1 + 1);
        }
        lVar9 = (long)(int)uVar6;
        uVar6 = uVar7 + 1;
        plVar5[lVar9] = lVar16;
        *(uint *)(param_1 + 1) = uVar6;
        if (uVar8 == 0) break;
        plVar5 = (long *)*param_1;
        plVar15 = plVar15 + 1;
      }
    }
  }
  else if (uVar7 != 0) {
    plVar15 = plVar5 + uVar6;
    uVar6 = uVar2;
    while( true ) {
      uVar8 = uVar8 - 1;
      lVar16 = *plVar15;
      uVar7 = uVar6;
      if (*(int *)(lVar16 + -4) != 0) {
        FUN_013a0a00(1,lVar16 + -8);
        uVar7 = *(uint *)(param_1 + 1);
      }
      lVar9 = (long)(int)uVar6;
      uVar6 = uVar7 + 1;
      plVar5[lVar9] = lVar16;
      *(uint *)(param_1 + 1) = uVar6;
      if (uVar8 == 0) break;
      plVar5 = (long *)*param_1;
      plVar15 = plVar15 + 1;
    }
  }
  if (uVar2 != 0) {
    plVar5 = plVar12 + (int)(uVar2 - 1);
    do {
      uVar2 = (int)uVar14 - 1;
      uVar14 = (ulong)uVar2;
      if (*(int *)(*plVar5 + -4) != 0) {
        pvVar13 = (void *)(*plVar5 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
      plVar5 = plVar5 + -1;
    } while (uVar2 != 0);
  }
  if (iVar3 != 0) {
    memset(plVar12,0,(long)iVar3 << 3);
  }
  if (plVar12 == (long *)0x0) {
    return;
  }
  operator_delete__(plVar12);
  return;
}

