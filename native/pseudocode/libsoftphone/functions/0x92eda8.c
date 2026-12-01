// rea decompile_all
// name: FUN_0092eda8
// address: 0x92eda8
// body: available
// range: 0x92eda8-0x92ef27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092eda8(undefined8 *param_1,long param_2,long *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  void *__s1;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 local_28;
  
  *param_1 = 0;
  lVar5 = *(long *)(DAT_014693a0 + 0x7e0);
  plVar1 = (long *)(lVar5 + 1000);
                    /* try { // try from 0092ede4 to 0092edeb has its CatchHandler @ 0092ef54 */
  iVar3 = FUN_00805740(plVar1,param_2 + 0x78);
  if ((iVar3 != *(int *)(lVar5 + 0x3f0)) &&
     (lVar5 = *(long *)(*plVar1 + (long)iVar3 * 0x18 + 0x10), lVar5 != 0)) {
    iVar3 = *(int *)(lVar5 + 0x318);
    __s1 = *(void **)(lVar5 + 0x310);
    if ((iVar3 == DAT_0145ac18) &&
       ((iVar3 == 0 || (iVar4 = memcmp(__s1,DAT_0145ac10,(long)iVar3), iVar4 == 0)))) {
                    /* try { // try from 0092eeb8 to 0092eec7 has its CatchHandler @ 0092ef50 */
      FUN_0121c350(auStack_50,*(undefined8 *)(*param_3 + 0x80),0,0x7fffffff);
                    /* try { // try from 0092eec8 to 0092eed3 has its CatchHandler @ 0092ef40 */
      FUN_010832b0(auStack_68,auStack_50);
      FUN_0121c4d4(auStack_50);
                    /* try { // try from 0092eedc to 0092eeef has its CatchHandler @ 0092ef34 */
      FUN_00a140e4(&local_28,lVar5,auStack_68);
    }
    else {
      if (iVar3 != DAT_0145b258) {
        return;
      }
      if ((iVar3 != 0) && (iVar3 = memcmp(__s1,DAT_0145b250,(long)iVar3), iVar3 != 0)) {
        return;
      }
                    /* try { // try from 0092ee74 to 0092ee83 has its CatchHandler @ 0092ef30 */
      FUN_0121c350(auStack_50,*(undefined8 *)(*param_3 + 0x80),0,0x7fffffff);
                    /* try { // try from 0092ee84 to 0092ee8f has its CatchHandler @ 0092ef2c */
      FUN_010832b0(auStack_68,auStack_50);
      FUN_0121c4d4(auStack_50);
                    /* try { // try from 0092ee98 to 0092eeab has its CatchHandler @ 0092ef28 */
      FUN_00a951b4(&local_28,lVar5,auStack_68);
    }
    uVar2 = local_28;
    local_28 = 0;
    FUN_0093209c(param_1,uVar2);
    FUN_0092a3d0(&local_28);
    FUN_0121c4d4(auStack_60);
  }
  return;
}

