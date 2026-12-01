// rea decompile_all
// name: FUN_00b37e78
// address: 0xb37e78
// body: available
// range: 0xb37e78-0xb3831f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb381f0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b37e78(long param_1,undefined8 *param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  int iVar2;
  ulong **ppuVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong **local_2b0;
  ulong *local_2a8;
  ulong *local_2a0;
  ulong local_298 [61];
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  ulong *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  long **local_78;
  undefined4 local_70;
  
  local_88 = "Merging in translations dict with %{} ids";
  local_80 = 0x29;
  local_98 = (ulong *)CONCAT44(local_98._4_4_,*(undefined4 *)(param_2 + 1));
  FUN_00652f40(&local_78,&local_88,&local_98);
  local_2b0 = (ulong **)&DAT_002bc31a;
  if (local_78 != (long **)0x0) {
    local_2b0 = (ulong **)local_78;
  }
  local_2a8 = (ulong *)CONCAT44(local_2a8._4_4_,local_70);
                    /* try { // try from 00b37eec to 00b37ef3 has its CatchHandler @ 00b38334 */
  FUN_00c30fe4(&local_2b0);
  FUN_0121c4d4(&local_78);
  local_98 = (ulong *)0x0;
  local_90 = 0;
  if (*(int *)(param_2 + 1) != 0) {
    puVar10 = (undefined8 *)*param_2;
    plVar11 = (long *)(param_1 + 8);
    puVar8 = puVar10 + (long)*(int *)(param_2 + 1) * 5;
    do {
      lVar15 = *plVar11;
      if (lVar15 != 0) {
        iVar1 = *(int *)(puVar10 + 1);
        __s1 = &DAT_002bc31a;
        if ((undefined4 *)*puVar10 != (undefined4 *)0x0) {
          __s1 = (undefined4 *)*puVar10;
        }
        do {
          iVar2 = *(int *)(lVar15 + 0x20);
          iVar5 = iVar2;
          if (iVar1 <= iVar2) {
            iVar5 = iVar1;
          }
          if (iVar5 == 0) {
LAB_00b37f58:
            bVar4 = iVar1 < iVar2;
            if (iVar1 == iVar2) goto LAB_00b37fe4;
          }
          else {
            __s2 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar15 + 0x18) != (undefined4 *)0x0) {
              __s2 = *(undefined4 **)(lVar15 + 0x18);
            }
            iVar5 = memcmp(__s1,__s2,(long)iVar5);
            bVar4 = iVar5 < 0;
            if (iVar5 == 0) goto LAB_00b37f58;
          }
          lVar15 = *(long *)(lVar15 + (ulong)!bVar4 * 8);
        } while (lVar15 != 0);
      }
                    /* try { // try from 00b37fac to 00b37fb3 has its CatchHandler @ 00b38360 */
      local_2b0 = operator_new(0x10);
      *local_2b0 = (ulong *)0x0;
      local_2b0[1] = (ulong *)0x0;
                    /* try { // try from 00b37fbc to 00b37fcb has its CatchHandler @ 00b38350 */
      FUN_00b3e504(plVar11,puVar10,&local_2b0);
      ppuVar3 = local_2b0;
      if (local_2b0 != (ulong **)0x0) {
        FUN_00b3c204(local_2b0);
        operator_delete(ppuVar3);
      }
LAB_00b37fe4:
                    /* try { // try from 00b37fe4 to 00b37fff has its CatchHandler @ 00b383bc */
      puVar6 = (undefined8 *)FUN_00b3ad14(plVar11,puVar10);
      FUN_00b3aa14(*puVar6,puVar10 + 2,param_1 + 0x18);
                    /* try { // try from 00b38000 to 00b3800b has its CatchHandler @ 00b38364 */
      plVar7 = (long *)FUN_00b3ad14(plVar11,puVar10);
      iVar1 = (int)((long *)*plVar7)[1];
      if (iVar1 != 0) {
        lVar15 = *(long *)*plVar7;
        lVar12 = lVar15 + (long)iVar1 * 0x10;
        do {
          iVar1 = (int)(*(long **)(lVar15 + 8))[1];
          if (iVar1 != 0) {
            lVar13 = **(long **)(lVar15 + 8);
            lVar14 = (long)iVar1 << 5;
            do {
                    /* try { // try from 00b38044 to 00b38053 has its CatchHandler @ 00b38424 */
              FUN_00b3f954(&local_98,lVar13,0);
              lVar13 = lVar13 + 0x20;
              lVar14 = lVar14 + -0x20;
            } while (lVar14 != 0);
          }
          lVar15 = lVar15 + 0x10;
        } while (lVar15 != lVar12);
      }
      puVar10 = puVar10 + 5;
    } while (puVar10 != puVar8);
  }
  plVar11 = (long *)(param_1 + 0x20);
  lVar15 = *plVar11;
  if (*(int *)(param_1 + 0x28) != 0) {
    lVar12 = (long)*(int *)(param_1 + 0x28) << 4;
    do {
                    /* try { // try from 00b38078 to 00b38087 has its CatchHandler @ 00b383b8 */
      FUN_00b3f954(&local_98,lVar15,0);
      lVar15 = lVar15 + 0x10;
      lVar12 = lVar12 + -0x10;
    } while (lVar12 != 0);
  }
                    /* try { // try from 00b38094 to 00b380b7 has its CatchHandler @ 00b38348 */
  FUN_00b3fea0(&local_98,&DAT_0145cba8);
  FUN_00b3f954(&local_98,&DAT_0145cbb8,0);
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = *(int *)(param_1 + 0x28) + -1;
    *(int *)(param_1 + 0x28) = iVar1;
    FUN_0121c4d4(*(long *)(param_1 + 0x20) + (long)iVar1 * 0x10);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar15 = (long)*(int *)(param_1 + 0x28) + -1;
      *(int *)(param_1 + 0x28) = (int)lVar15;
      FUN_0121c4d4(*(long *)(param_1 + 0x20) + lVar15 * 0x10);
    }
  }
  local_2b0 = &local_98;
  local_2a8 = (ulong *)0x0;
  local_298[0x3b] = 0;
  local_298[0x3a] = 0;
  uStack_b0 = 0;
  local_298[0x3c] = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  local_ac = 0;
  uStack_a8 = 0;
  local_2a0 = local_98;
  local_298[0x1f] = 0;
  local_298[0x1e] = 0;
  local_298[0x21] = 0;
  local_298[0x20] = 0;
  local_298[0x23] = 0;
  local_298[0x22] = 0;
  local_298[0x25] = 0;
  local_298[0x24] = 0;
  local_298[0x27] = 0;
  local_298[0x26] = 0;
  local_298[0x29] = 0;
  local_298[0x28] = 0;
  local_298[0x2b] = 0;
  local_298[0x2a] = 0;
  local_298[0x2d] = 0;
  local_298[0x2c] = 0;
  local_298[0x2f] = 0;
  local_298[0x2e] = 0;
  local_298[0x31] = 0;
  local_298[0x30] = 0;
  local_298[0x33] = 0;
  local_298[0x32] = 0;
  local_298[0x35] = 0;
  local_298[0x34] = 0;
  local_298[0x37] = 0;
  local_298[0x36] = 0;
  local_298[0x39] = 0;
  local_298[0x38] = 0;
  local_298[3] = 0;
  local_298[2] = 0;
  local_298[5] = 0;
  local_298[4] = 0;
  local_298[7] = 0;
  local_298[6] = 0;
  local_298[9] = 0;
  local_298[8] = 0;
  local_298[0xb] = 0;
  local_298[10] = 0;
  local_298[0xd] = 0;
  local_298[0xc] = 0;
  local_298[0xf] = 0;
  local_298[0xe] = 0;
  local_298[0x11] = 0;
  local_298[0x10] = 0;
  local_298[0x13] = 0;
  local_298[0x12] = 0;
  local_298[0x15] = 0;
  local_298[0x14] = 0;
  local_298[0x17] = 0;
  local_298[0x16] = 0;
  local_298[0x19] = 0;
  local_298[0x18] = 0;
  local_298[0x1b] = 0;
  local_298[0x1a] = 0;
  local_298[0x1d] = 0;
  local_298[0x1c] = 0;
  local_298[1] = 0;
  local_298[0] = 1;
  if (local_98 != (ulong *)0x0) {
    puVar9 = local_98;
    if (*local_98 != 0) {
      lVar15 = 1;
      while( true ) {
        local_298[lVar15 + 1] = (ulong)puVar9;
        puVar9 = (ulong *)*puVar9;
        if (*puVar9 == 0) break;
        lVar15 = lVar15 + 1;
        if (lVar15 == 0x3e) {
          local_298[0] = 0x3e;
          local_78 = (long **)0x2acbf7;
          local_70 = 0x1c;
                    /* try { // try from 00b381dc to 00b381f3 has its CatchHandler @ 00b3834c */
                    /* WARNING: Subroutine does not return */
          FUN_0107f68c(&local_78,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
        }
      }
      local_298[0] = (ulong)((int)lVar15 + 1);
    }
    local_2a0 = puVar9;
    do {
      iVar1 = *(int *)(param_1 + 0x28);
      if (iVar1 == *(int *)(param_1 + 0x2c)) {
                    /* try { // try from 00b38214 to 00b3823f has its CatchHandler @ 00b38368 */
        FUN_008b2610(plVar11,(long)iVar1,0,local_2a0 + 3,1);
      }
      else {
        FUN_0121c350(*plVar11 + (long)iVar1 * 0x10,local_2a0 + 3,0,0x7fffffff);
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
      local_2a8 = local_2a0;
                    /* try { // try from 00b38258 to 00b3825f has its CatchHandler @ 00b3836c */
      local_2a0 = (ulong *)FUN_00b401b4(local_2b0,local_298);
    } while (local_2a0 != (ulong *)0x0);
  }
  local_298[0x3c] = 0;
  local_298[0x3b] = 0;
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_b0 = 0;
  local_ac = 0;
  local_298[0x38] = 0;
  local_298[0x37] = 0;
  local_298[0x3a] = 0;
  local_298[0x39] = 0;
  local_298[0x34] = 0;
  local_298[0x33] = 0;
  local_298[0x36] = 0;
  local_298[0x35] = 0;
  local_298[0x30] = 0;
  local_298[0x2f] = 0;
  local_298[0x32] = 0;
  local_298[0x31] = 0;
  local_298[0x2c] = 0;
  local_298[0x2b] = 0;
  local_298[0x2e] = 0;
  local_298[0x2d] = 0;
  local_298[0x28] = 0;
  local_298[0x27] = 0;
  local_298[0x2a] = 0;
  local_298[0x29] = 0;
  local_298[0x24] = 0;
  local_298[0x23] = 0;
  local_298[0x26] = 0;
  local_298[0x25] = 0;
  local_298[0x20] = 0;
  local_298[0x1f] = 0;
  local_298[0x22] = 0;
  local_298[0x21] = 0;
  local_298[0x1c] = 0;
  local_298[0x1b] = 0;
  local_298[0x1e] = 0;
  local_298[0x1d] = 0;
  local_298[0x18] = 0;
  local_298[0x17] = 0;
  local_298[0x1a] = 0;
  local_298[0x19] = 0;
  local_298[0x14] = 0;
  local_298[0x13] = 0;
  local_298[0x16] = 0;
  local_298[0x15] = 0;
  local_298[0x10] = 0;
  local_298[0xf] = 0;
  local_298[0x12] = 0;
  local_298[0x11] = 0;
  local_298[0xc] = 0;
  local_298[0xb] = 0;
  local_298[0xe] = 0;
  local_298[0xd] = 0;
  local_298[8] = 0;
  local_298[7] = 0;
  local_298[10] = 0;
  local_298[9] = 0;
  local_298[4] = 0;
  local_298[3] = 0;
  local_298[6] = 0;
  local_298[5] = 0;
  local_298[2] = 0;
  local_298[1] = 0;
  local_2b0 = (ulong **)0x2ba962;
  local_2a8._0_4_ = 0x1a;
                    /* try { // try from 00b382c4 to 00b382cf has its CatchHandler @ 00b38330 */
  FUN_0121c414(&local_78,&local_2b0);
  local_2b0 = (ulong **)&DAT_002bc31a;
  if (local_78 != (long **)0x0) {
    local_2b0 = (ulong **)local_78;
  }
  local_2a8 = (ulong *)CONCAT44(local_2a8._4_4_,local_70);
                    /* try { // try from 00b382e8 to 00b382ef has its CatchHandler @ 00b38320 */
  FUN_00c30fe4(&local_2b0);
  FUN_0121c4d4(&local_78);
  FUN_00b3c518(&local_98);
  return;
}

