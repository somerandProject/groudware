// rea decompile_all
// name: FUN_007bee18
// address: 0x7bee18
// body: available
// range: 0x7bee18-0x7bf117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bee18(undefined8 param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [40];
  undefined1 auStack_158 [32];
  undefined **local_138;
  undefined **local_130;
  undefined8 local_128;
  undefined **local_120;
  long local_118;
  undefined **local_110;
  undefined8 *local_108;
  undefined1 auStack_f8 [64];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  long local_98;
  undefined8 *local_90 [2];
  long alStack_80 [2];
  undefined1 auStack_70 [16];
  
  local_110 = &PTR_FUN_013a97c0;
  local_108 = (undefined8 *)0x0;
                    /* try { // try from 007bee50 to 007bee5b has its CatchHandler @ 007bf160 */
  FUN_007bf234(&local_98,(int)param_2[1],&local_110);
  FUN_0126cb58(&local_110);
  uVar1 = *(uint *)(param_2 + 1);
  if (uVar1 != 0) {
    lVar8 = 0;
    iVar2 = 0;
    do {
                    /* try { // try from 007bee94 to 007bee9b has its CatchHandler @ 007bf19c */
      FUN_0129ccd0(&local_110,*param_2 + lVar8);
                    /* try { // try from 007bee9c to 007beeab has its CatchHandler @ 007bf1a8 */
      FUN_007bf348(&local_98,iVar2,&local_110);
      local_b8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_a8);
      iVar2 = iVar2 + 1;
      lVar8 = lVar8 + 0x58;
    } while ((ulong)uVar1 * 0x58 != lVar8);
  }
  local_128 = *(undefined8 *)((long)local_90 + *(long *)(local_98 + -0x18));
  local_118 = *(long *)((long)alStack_80 + *(long *)(local_98 + -0x18));
  if (local_118 != 0) {
    *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
  }
  local_120 = &PTR_FUN_013a97c0;
  local_138 = &PTR_LAB_013bdcc8;
  local_130 = &PTR_LAB_013bdcf0;
                    /* try { // try from 007bef0c to 007bef27 has its CatchHandler @ 007bf148 */
  FUN_007bf42c(&local_110,&DAT_01446ba0,param_1,&local_138);
                    /* try { // try from 007bef44 to 007bef47 has its CatchHandler @ 007bf12c */
  FUN_0127a5f4((long)&local_98 + *(long *)(local_98 + -0x18),
               auStack_f8 + (long)(local_110[-3] + -0x18));
  local_108 = &DAT_013a97e0;
  FUN_0126cb58(auStack_f8);
  local_130 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_120);
  pcVar5 = *(char **)((long)alStack_80 + *(long *)(local_98 + -0x18));
  if ((pcVar5 != (char *)0x0) && (*pcVar5 == '\0')) {
    if ((int)param_2[1] != 0) {
      iVar2 = (int)param_2[1] + -1;
      lVar8 = *param_2 + (long)iVar2 * 0x58;
      *(int *)(param_2 + 1) = iVar2;
      FUN_0121c4d4(lVar8 + 0x38);
      FUN_0121c4d4(lVar8 + 0x10);
      FUN_0121c4d4(lVar8);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar8 = (long)(int)param_2[1] + -1;
        lVar6 = *param_2 + lVar8 * 0x58;
        *(int *)(param_2 + 1) = (int)lVar8;
        FUN_0121c4d4(lVar6 + 0x38);
        FUN_0121c4d4(lVar6 + 0x10);
        FUN_0121c4d4(lVar6);
      }
    }
                    /* try { // try from 007beffc to 007bf003 has its CatchHandler @ 007bf128 */
    lVar8 = FUN_012e19c8(1);
    plVar3 = *(long **)(lVar8 + 8);
    local_108 = *(undefined8 **)((long)alStack_80 + *(long *)(local_98 + -0x18));
    if (local_108 == (undefined8 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = local_108[1];
      *(int *)((long)local_108 + 4) = *(int *)((long)local_108 + 4) + 1;
    }
    local_110 = &PTR_FUN_013aa8a8;
                    /* try { // try from 007bf050 to 007bf053 has its CatchHandler @ 007bf118 */
    iVar2 = (**(code **)(*plVar3 + 0x558))(plVar3,uVar4);
    FUN_0126cb58(&local_110);
    if (iVar2 != 0) {
      iVar7 = 0;
      do {
                    /* try { // try from 007bf07c to 007bf08b has its CatchHandler @ 007bf170 */
        FUN_007cc598(auStack_70,&local_98,iVar7);
                    /* try { // try from 007bf08c to 007bf097 has its CatchHandler @ 007bf174 */
        FUN_0129cc30(&local_110,auStack_70);
        FUN_0126cb58(auStack_70);
                    /* try { // try from 007bf0a0 to 007bf0ab has its CatchHandler @ 007bf184 */
        FUN_007bf69c(auStack_190,&local_110);
                    /* try { // try from 007bf0ac to 007bf0b7 has its CatchHandler @ 007bf188 */
        FUN_007cc6b4(param_2,auStack_190);
        FUN_0121c4d4(auStack_158);
        FUN_0121c4d4(auStack_180);
        FUN_0121c4d4(auStack_190);
        local_b8 = &DAT_013a97e0;
        FUN_0126cb58(auStack_a8);
        iVar7 = iVar7 + 1;
      } while (iVar2 != iVar7);
    }
  }
  local_90[0] = &DAT_013a97e0;
  FUN_0126cb58(alStack_80);
  return;
}

