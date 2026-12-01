// rea decompile_all
// name: FUN_00d8078c
// address: 0xd8078c
// body: available
// range: 0xd8078c-0xd80ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd80e88 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd80ebc to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8078c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  long *plVar17;
  long *local_d8;
  long *local_d0;
  pthread_mutex_t *local_c8;
  pthread_mutex_t *local_c0;
  char *local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  undefined8 *local_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined3 uStack_84;
  undefined ***local_80;
  int local_68 [2];
  
  plVar13 = param_1 + 1;
  *param_1 = &PTR_FUN_013e6a80;
  FUN_00d7e3c0(plVar13);
                    /* try { // try from 00d807e0 to 00d807e3 has its CatchHandler @ 00d80fcc */
  puVar10 = (undefined8 *)FUN_00d2d5f4(*(undefined8 *)param_1[1]);
  param_1[0x20] = *puVar10;
  lVar14 = puVar10[1];
  param_1[0x21] = lVar14;
  if (lVar14 != 0) {
    FUN_013a0a00(1,lVar14 + 8);
  }
  puVar10 = param_1 + 0x23;
  param_1[0x22] = 0;
                    /* try { // try from 00d8080c to 00d80817 has its CatchHandler @ 00d80fc0 */
  FUN_00d89620(puVar10,plVar13);
  puVar2 = param_1 + 0x7f;
                    /* try { // try from 00d8081c to 00d8082b has its CatchHandler @ 00d80fb4 */
  FUN_00d088c8(puVar2,plVar13);
  *(undefined2 *)(param_1 + 0x1d8) = 0;
                    /* try { // try from 00d80830 to 00d80837 has its CatchHandler @ 00d80fa8 */
  puVar11 = operator_new(0x78);
  puVar11[1] = 0x100000001;
  *puVar11 = &PTR_LAB_013e6aa8;
  puVar16 = puVar11 + 2;
  puVar11[3] = 0;
  *puVar16 = 0;
  puVar11[5] = 0;
  puVar11[4] = 0;
  puVar11[7] = 0;
  puVar11[6] = 0;
  puVar11[9] = 0;
  puVar11[8] = 0;
  puVar11[0xb] = 0;
  puVar11[10] = 0;
  puVar11[0xd] = 0;
  puVar11[0xc] = 0;
  *(undefined8 *)((long)puVar11 + 0x6f) = 0;
                    /* try { // try from 00d80870 to 00d8087b has its CatchHandler @ 00d80f94 */
  FUN_00d862dc(puVar16);
  param_1[0x1d9] = puVar16;
  param_1[0x1da] = puVar11;
  param_1[0x1dc] = 0;
  param_1[0x1db] = 0;
  param_1[0x1de] = 0;
  param_1[0x1dd] = 0;
  param_1[0x1e0] = 0;
  param_1[0x1df] = 0;
  param_1[0x1e1] = puVar16;
  param_1[0x1e2] = puVar11;
  FUN_013a0a00(1,puVar11 + 1);
                    /* try { // try from 00d808b4 to 00d808bb has its CatchHandler @ 00d80f88 */
  puVar11 = operator_new(0x78);
  puVar11[1] = 0x100000001;
  *puVar11 = &PTR_LAB_013e6ad0;
  puVar16 = puVar11 + 2;
  puVar11[3] = 0;
  *puVar16 = 0;
  puVar11[5] = 0;
  puVar11[4] = 0;
  puVar11[7] = 0;
  puVar11[6] = 0;
  puVar11[9] = 0;
  puVar11[8] = 0;
  puVar11[0xb] = 0;
  puVar11[10] = 0;
  puVar11[0xd] = 0;
  puVar11[0xc] = 0;
  *(undefined8 *)((long)puVar11 + 0x6f) = 0;
                    /* try { // try from 00d808f4 to 00d808ff has its CatchHandler @ 00d80f74 */
  FUN_00d86460(puVar16);
  param_1[0x1e3] = puVar16;
  param_1[0x1e4] = puVar11;
  param_1[0x1e6] = 0;
  param_1[0x1e5] = 0;
  param_1[0x1e8] = 0;
  param_1[0x1e7] = 0;
  param_1[0x1ea] = 0;
  param_1[0x1e9] = 0;
  param_1[0x1eb] = puVar16;
  param_1[0x1ec] = puVar11;
  FUN_013a0a00(1,puVar11 + 1);
                    /* try { // try from 00d8093c to 00d80953 has its CatchHandler @ 00d80f64 */
  FUN_00d7e5ac(param_1 + 0x1ed,plVar13,puVar10,puVar2);
  plVar17 = (long *)param_1[0x1da];
  uVar15 = param_1[0x1d9];
  if (plVar17 == (long *)0x0) {
    param_1[0x1f9] = &PTR_FUN_013e6a58;
    param_1[0x1fa] = plVar13;
    param_1[0x1fd] = uVar15;
    param_1[0x1fe] = 0;
    param_1[0x1fb] = puVar10;
    param_1[0x1fc] = puVar2;
  }
  else {
    FUN_013a0a00(1,plVar17 + 1);
    param_1[0x1f9] = &PTR_FUN_013e6a58;
    param_1[0x1fa] = plVar13;
    param_1[0x1fd] = uVar15;
    param_1[0x1fe] = plVar17;
    param_1[0x1fb] = puVar10;
    param_1[0x1fc] = puVar2;
    FUN_013a0a00(1,plVar17 + 1);
  }
  param_1[0x1ff] = param_4;
  param_1[0x201] = 0;
  param_1[0x202] = (long)param_1 + 0x101c;
  param_1[0x200] = 0;
  param_1[0x203] = 0;
  *(undefined4 *)(param_1 + 0x204) = 0;
  *(undefined8 *)((long)param_1 + 0x102c) = 0;
  *(undefined8 *)((long)param_1 + 0x1024) = 0;
  *(undefined2 *)((long)param_1 + 0x1034) = 0;
  param_1[0x208] = 0;
  *(undefined4 *)(param_1 + 0x209) = 0;
  param_1[0x207] = (long)param_1 + 0x1044;
  param_1[0x20b] = 0;
  param_1[0x20a] = 0;
  if ((plVar17 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,plVar17 + 1), iVar8 == 1)) {
                    /* try { // try from 00d80a38 to 00d80a3f has its CatchHandler @ 00d80ec0 */
    (**(code **)(*plVar17 + 0x10))(plVar17);
    iVar8 = FUN_013a0a00(0xffffffff,(long)plVar17 + 0xc);
    if (iVar8 == 1) {
      (**(code **)(*plVar17 + 8))(plVar17);
    }
  }
  param_1[0x20c] = plVar13;
                    /* try { // try from 00d80a78 to 00d80a7b has its CatchHandler @ 00d80f54 */
  puVar10 = (undefined8 *)FUN_00d2d5f4(*(undefined8 *)param_1[1]);
  param_1[0x20d] = *puVar10;
  lVar14 = puVar10[1];
  param_1[0x20e] = lVar14;
  if (lVar14 != 0) {
    FUN_013a0a00(1,lVar14 + 8);
  }
  *(undefined1 *)(param_1 + 0x213) = 0;
  param_1[0x212] = 0;
  param_1[0x211] = 0;
  lVar14 = param_1[0x21];
  param_1[0x210] = 0;
  param_1[0x20f] = 0;
  param_1[0x214] = param_1[0x20];
  param_1[0x215] = lVar14;
  if (lVar14 != 0) {
    FUN_013a0a00(1,lVar14 + 8);
  }
  iVar8 = -10;
  do {
    plVar17 = (long *)*plVar13;
    local_68[0] = 0;
    uVar6 = *(ushort *)((long)plVar17 + 0x44);
    uVar7 = *(ushort *)((long)plVar17 + 0x46);
    lVar14 = *plVar17;
                    /* try { // try from 00d80b10 to 00d80b37 has its CatchHandler @ 00d8100c */
    FUN_01202668(&local_a8,0);
    lVar14 = FUN_01181944(lVar14 + 0x68,&local_a8);
    iVar9 = FUN_012025c0(lVar14 + 4,((uint)uVar7 - (uint)uVar6) + -2);
    lVar14 = param_1[1];
    lVar5 = param_1[2];
    uVar1 = (uint)uVar6 + iVar9 + 1;
    uVar3 = uVar1 & 0xfffffffe;
    *(short *)(param_1 + 7) = (short)uVar3;
                    /* try { // try from 00d80b4c to 00d80b53 has its CatchHandler @ 00d81008 */
    plVar17 = operator_new(0x2d0);
    uVar15 = 3;
    if (lVar5 == lVar14 + 0x5a8) {
      uVar15 = 1;
    }
                    /* try { // try from 00d80b68 to 00d80b83 has its CatchHandler @ 00d80ff8 */
    FUN_00daa180(plVar17,lVar14,uVar15,param_5,param_6,uVar3,param_1 + 0x1f9,local_68,param_1 + 3);
    plVar12 = (long *)param_1[8];
    param_1[8] = plVar17;
    if ((plVar12 != plVar17) && (plVar12 != (long *)0x0)) {
      (**(code **)(*plVar12 + 8))();
    }
    if (local_68[0] == 0) {
      lVar14 = param_1[1];
      lVar5 = param_1[2];
                    /* try { // try from 00d80bb4 to 00d80bbb has its CatchHandler @ 00d80ff4 */
      plVar17 = operator_new(0x2d0);
      uVar15 = 2;
      if (lVar5 != lVar14 + 0x5a8) {
        uVar15 = 4;
      }
                    /* try { // try from 00d80bd8 to 00d80bf3 has its CatchHandler @ 00d80ff0 */
      FUN_00daa180(plVar17,lVar14,uVar15,param_5,param_6,uVar1 | 1,param_1,local_68,param_1 + 3);
      plVar12 = (long *)param_1[10];
      param_1[10] = plVar17;
      if ((plVar12 != plVar17) && (plVar12 != (long *)0x0)) {
        (**(code **)(*plVar12 + 8))();
      }
      if (local_68[0] == 0) goto LAB_00d80c4c;
      plVar17 = (long *)param_1[8];
      param_1[8] = 0;
      if (plVar17 != (long *)0x0) {
        (**(code **)(*plVar17 + 8))();
      }
    }
  } while ((local_68[0] == 2) && (bVar4 = iVar8 != 0, iVar8 = iVar8 + 1, bVar4));
  if (local_68[0] == 0) {
LAB_00d80c4c:
    lVar14 = param_1[2];
    local_c0 = (pthread_mutex_t *)(lVar14 + 0x28);
                    /* try { // try from 00d80c58 to 00d80c5b has its CatchHandler @ 00d80fec */
    iVar8 = pthread_mutex_lock(local_c0);
    local_b8 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_b0 = 0x17600000043;
    if (iVar8 != 0) {
                    /* try { // try from 00d80e5c to 00d80e8b has its CatchHandler @ 00d80fec */
      uVar15 = FUN_01236a60(iVar8);
      local_a0 = (undefined8 *)CONCAT44(local_a0._4_4_,0x31);
      local_a8 = (undefined **)0x2c0422;
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar8,uVar15,&local_a8,&local_b8);
    }
    local_c8 = (pthread_mutex_t *)(param_1 + 0xc);
                    /* try { // try from 00d80c80 to 00d80c83 has its CatchHandler @ 00d80fdc */
    iVar8 = pthread_mutex_lock(local_c8);
    local_b8 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_b0 = 0x17600000043;
    if (iVar8 != 0) {
                    /* try { // try from 00d80e90 to 00d80ebf has its CatchHandler @ 00d80fdc */
      uVar15 = FUN_01236a60(iVar8);
      local_a0 = (undefined8 *)CONCAT44(local_a0._4_4_,0x31);
      local_a8 = (undefined **)0x2c0422;
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar8,uVar15,&local_a8,&local_b8);
    }
                    /* try { // try from 00d80c98 to 00d80ca3 has its CatchHandler @ 00d80f44 */
    FUN_00d8109c(param_1,0,lVar14 + 0x50,param_1 + 0x11);
    if (local_c8 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00d80cac to 00d80caf has its CatchHandler @ 00d80edc */
      pthread_mutex_unlock(local_c8);
    }
    if (local_c0 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00d80cb8 to 00d80cbb has its CatchHandler @ 00d80ed8 */
      pthread_mutex_unlock(local_c0);
    }
    local_80 = &local_a8;
    uStack_84 = 0;
    uStack_88 = 0;
    local_a8 = &PTR_LAB_013e6b20;
    local_98 = &LAB_00d81240;
    uStack_90 = 0;
    local_a0 = param_1;
                    /* try { // try from 00d80ce4 to 00d80ceb has its CatchHandler @ 00d80f34 */
    plVar13 = operator_new(0x48);
    *plVar13 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar13 + 1);
    plVar13[8] = 0;
    *plVar13 = (long)&PTR_LAB_013ccaa8;
    plVar13[4] = 0;
    plVar13[3] = 0;
    plVar13[6] = 0;
    plVar13[5] = 0;
    *(undefined8 *)((long)plVar13 + 0x37) = 0;
    if (local_80 != (undefined ***)0x0) {
                    /* try { // try from 00d80d38 to 00d80d3b has its CatchHandler @ 00d80ec8 */
      lVar14 = (*(code *)(*local_80)[2])();
      plVar13[8] = lVar14;
    }
    plVar13[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
    plVar13[2] = 0x40f00000032;
                    /* try { // try from 00d80d58 to 00d80d63 has its CatchHandler @ 00d80f0c */
    local_d0 = plVar13;
    FUN_00d811b4(param_1 + 0x1d9,&local_d0);
    if (local_d0 != (long *)0x0) {
      (**(code **)(*local_d0 + 8))();
    }
    uStack_84 = 0;
    uStack_88 = 0;
    local_d0 = (long *)0xffffffffffffffff;
    local_80 = &local_a8;
    local_a8 = &PTR_LAB_013e6b20;
    local_98 = &LAB_00d818d0;
    uStack_90 = 0;
    local_a0 = param_1;
                    /* try { // try from 00d80da0 to 00d80da7 has its CatchHandler @ 00d80f08 */
    plVar13 = operator_new(0x48);
    *plVar13 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar13 + 1);
    *plVar13 = (long)&PTR_LAB_013ccaa8;
    plVar13[8] = 0;
    plVar13[4] = 0;
    plVar13[3] = 0;
    plVar13[6] = 0;
    plVar13[5] = 0;
    *(undefined8 *)((long)plVar13 + 0x37) = 0;
    if (local_80 != (undefined ***)0x0) {
                    /* try { // try from 00d80de4 to 00d80de7 has its CatchHandler @ 00d80ec4 */
      lVar14 = (*(code *)(*local_80)[2])();
      plVar13[8] = lVar14;
    }
    plVar13[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
    plVar13[2] = 0x41300000032;
                    /* try { // try from 00d80dfc to 00d80e07 has its CatchHandler @ 00d80ee0 */
    local_d8 = plVar13;
    FUN_00d81844(param_1 + 0x1e3,&local_d8);
    if (local_d8 != (long *)0x0) {
      (**(code **)(*local_d8 + 8))();
    }
    local_d8 = (long *)0xffffffffffffffff;
                    /* try { // try from 00d80e24 to 00d80e33 has its CatchHandler @ 00d80fd8 */
    FUN_00d81a98(param_1);
    FUN_00d81f5c(param_1);
  }
  return;
}

