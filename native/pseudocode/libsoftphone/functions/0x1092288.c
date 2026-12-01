// rea decompile_all
// name: FUN_01092288
// address: 0x1092288
// body: available
// range: 0x1092288-0x109244b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01092288(long *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int local_70 [2];
  int local_68 [2];
  int local_60 [2];
  int local_58 [2];
  undefined4 *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  pthread_mutex_t *local_18;
  
                    /* try { // try from 010922a4 to 010922ab has its CatchHandler @ 010924fc */
  FUN_0132b0e0(&local_18,param_1[1]);
  lVar4 = param_1[1];
  if ((*(char *)(lVar4 + 0x28) != '\0') ||
     (*(int *)(lVar4 + 0x38) == 0 && *(int *)(lVar4 + 0x48) == 0)) goto LAB_01092430;
  *(undefined1 *)(lVar4 + 0x28) = 1;
                    /* try { // try from 010922d8 to 010922df has its CatchHandler @ 010924d8 */
  (**(code **)(*param_1 + 0x10))(param_1);
  local_50 = (undefined4 *)((long)&local_48 + 4);
  local_58[0] = 1;
  local_48 = 0;
                    /* try { // try from 010922fc to 01092303 has its CatchHandler @ 010924c4 */
  FUN_010816cc(param_1[1] + 0x30,&local_50,*(undefined4 *)(param_1[1] + 0x48));
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = (undefined4)local_48;
                    /* try { // try from 01092324 to 01092337 has its CatchHandler @ 010924c0 */
  FUN_01233ffc(local_60,&local_40,0x3f,local_58);
  FUN_0121c4d4(&local_50);
  iVar3 = local_60[0];
  if (local_60[0] < 0) {
    if (local_58[0] == 3) {
                    /* try { // try from 01092394 to 01092397 has its CatchHandler @ 01092480 */
      iVar3 = FUN_0123507c(param_1[1] + 0x30);
      if (iVar3 == 0) {
        local_50 = (undefined4 *)((long)&local_48 + 4);
        local_48 = 0;
                    /* try { // try from 010923b4 to 010923bb has its CatchHandler @ 0109246c */
        FUN_010816cc(param_1[1] + 0x30,&local_50,*(undefined4 *)(param_1[1] + 0x48));
        local_40 = &DAT_002bc31a;
        if (local_50 != (undefined4 *)0x0) {
          local_40 = local_50;
        }
        local_38 = (undefined4)local_48;
                    /* try { // try from 010923d4 to 010923e7 has its CatchHandler @ 01092468 */
        FUN_01233ffc(local_68,&local_40,0x3f,0);
        FUN_0121c4d4(&local_50);
        iVar1 = local_60[0];
        iVar3 = local_68[0];
        local_68[0] = -1;
        bVar2 = local_60[0] != iVar3;
        local_60[0] = iVar3;
        if (bVar2) {
                    /* try { // try from 0109240c to 01092413 has its CatchHandler @ 0109244c */
          FUN_012339fc(iVar1);
        }
                    /* try { // try from 01092418 to 0109241b has its CatchHandler @ 01092464 */
        FUN_012339fc(local_68[0]);
      }
      iVar3 = local_60[0];
      if (-1 < local_60[0]) goto LAB_01092348;
    }
  }
  else {
LAB_01092348:
    local_60[0] = -1;
    local_70[0] = iVar3;
                    /* try { // try from 0109235c to 01092367 has its CatchHandler @ 01092490 */
    (**(code **)(*param_1 + 0x18))(param_1,local_70);
                    /* try { // try from 0109236c to 0109236f has its CatchHandler @ 0109248c */
    FUN_012339fc(local_70[0]);
    local_70[0] = -1;
  }
                    /* try { // try from 01092424 to 01092427 has its CatchHandler @ 010924bc */
  FUN_012339fc(local_60[0]);
  *(undefined1 *)(param_1[1] + 0x28) = 0;
LAB_01092430:
                    /* try { // try from 01092434 to 01092437 has its CatchHandler @ 010924f8 */
  iVar3 = pthread_mutex_unlock(local_18);
  return iVar3;
}

