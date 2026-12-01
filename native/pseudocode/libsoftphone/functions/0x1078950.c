// rea decompile_all
// name: FUN_01078950
// address: 0x1078950
// body: available
// range: 0x1078950-0x1078c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1078c58 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01078950(void *param_1,long param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  void *pvVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  ulong *puVar15;
  double *pdVar16;
  ulong uVar17;
  ulong *puVar18;
  long lVar19;
  void **__s;
  double dVar20;
  void *local_88 [2];
  int local_78;
  char *local_70;
  int local_68;
  
  if (*(int *)(param_2 + 0x20) == param_3) {
    iVar8 = *(int *)(param_2 + 0x10);
    if (iVar8 == *(int *)(param_2 + 0x14)) {
      puVar1 = (undefined8 *)(param_2 + 8);
      iVar3 = *(int *)(param_2 + 0x10);
      iVar13 = 0xfffffff - iVar3;
      local_88[0] = param_1;
      if (iVar13 < 1) {
        local_68 = 0x1c;
        local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
      }
      iVar2 = iVar3;
      if (iVar3 < 0) {
        iVar2 = iVar3 + 1;
      }
      iVar9 = iVar2 >> 1;
      if (iVar13 <= iVar2 >> 1) {
        iVar9 = iVar13;
      }
      iVar13 = 1;
      if (0 < iVar9) {
        iVar13 = iVar9;
      }
      uVar10 = iVar13 + iVar3;
      if ((int)uVar10 < 5) {
        uVar10 = 4;
      }
      pvVar6 = operator_new__((ulong)uVar10 << 3);
      local_70 = (char *)*puVar1;
      local_88[1] = pvVar6;
      local_78 = iVar3;
      local_68 = iVar3;
      FUN_0107800c(local_88 + 1,&local_70);
      iVar13 = *(int *)(param_2 + 0x10);
      iVar2 = *(int *)(param_2 + 0x14);
      __s = (void **)*puVar1;
      *puVar1 = pvVar6;
      *(int *)(param_2 + 0x10) = iVar3;
      *(uint *)(param_2 + 0x14) = uVar10;
      uVar10 = (uint)((ulong)((long)local_88 - (long)__s) >> 3);
      if ((__s + iVar13 <= local_88 || local_88 < __s) || __s == (void **)0x0) {
        uVar10 = 0xffffffff;
      }
      if ((int)uVar10 < 0) {
                    /* try { // try from 01078bd0 to 01078be7 has its CatchHandler @ 01078c5c */
        FUN_01078c74(param_1,puVar1,iVar8,0,1);
      }
      else {
                    /* try { // try from 01078bb8 to 01078bcb has its CatchHandler @ 01078c60 */
        FUN_01078c74(*(undefined8 *)((long)pvVar6 + (ulong)uVar10 * 8),puVar1,iVar8,0,1);
      }
      if (iVar2 != 0) {
        memset(__s,0,(long)iVar2 << 3);
      }
      if (__s != (void **)0x0) {
        operator_delete__(__s);
      }
      return;
    }
    *(void **)(*(long *)(param_2 + 8) + (long)iVar8 * 8) = param_1;
    *(int *)(param_2 + 0x10) = iVar8 + 1;
  }
  else {
    puVar15 = (ulong *)(*(long *)(param_2 + 0x18) + (long)param_3 * 0x30);
    iVar8 = *(int *)((long)puVar15 + 0x1c);
    uVar5 = puVar15[1];
    iVar3 = *(int *)((long)puVar15 + 0x14);
    uVar17 = puVar15[5];
    uVar10 = iVar8 - 1;
    uVar11 = *puVar15;
    uVar4 = (int)uVar5 - 1;
    lVar19 = uVar17 + (long)iVar3 * 8;
    uVar12 = uVar11 >> 0x20;
    *(uint *)(puVar15 + 1) = uVar4;
    *(void **)(lVar19 + (ulong)(uVar4 & uVar10) * 8) = param_1;
    puVar18 = puVar15 + 2;
    *(int *)puVar18 = 0;
    if (uVar12 != 0) {
      iVar2 = (int)puVar15[3];
      uVar14 = 0;
      iVar13 = 0;
      iVar9 = *(int *)((long)puVar15 + 0xc);
      pdVar16 = (double *)(uVar17 + ((long)iVar2 + (long)iVar3 + (long)iVar8) * 8 + -8);
      do {
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) {
          dVar20 = 0.0;
          pdVar7 = pdVar16;
          iVar8 = iVar2;
          do {
            uVar4 = (int)uVar5 + -2 + iVar8;
            iVar8 = iVar8 + -1;
            dVar20 = dVar20 + *(double *)(lVar19 + (ulong)(uVar4 & uVar10) * 8) * *pdVar7;
            pdVar7 = pdVar7 + -1;
          } while (iVar8 != 0);
          *(double *)(uVar17 + (long)iVar13 * 8) = dVar20;
          iVar13 = iVar13 + 1;
          iVar9 = (int)uVar11;
          *(int *)puVar18 = iVar13;
        }
        uVar14 = uVar14 + 1;
        pdVar16 = pdVar16 + iVar2;
      } while (uVar14 != uVar12);
      *(int *)((long)puVar15 + 0xc) = iVar9;
      if (0 < iVar13) {
        lVar19 = 0;
        do {
          FUN_01078950(*(undefined8 *)(uVar17 + lVar19 * 8),param_2,param_3 + 1);
          lVar19 = lVar19 + 1;
        } while (lVar19 < (int)*puVar18);
      }
    }
  }
  return;
}

