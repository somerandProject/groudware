// rea decompile_all
// name: cz::acrobits::softphone::call::util::CallUtil::shouldShowVideoControls
// address: 0x81f550
// body: available
// range: 0x81f550-0x81f77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::call::util::CallUtil::shouldShowVideoControls(cz::acrobits::libsoftphone::event::CallEvent
   const&) */

uint cz::acrobits::softphone::call::util::CallUtil::shouldShowVideoControls(CallEvent *param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined4 *local_88;
  undefined4 local_80 [4];
  char *local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  
  plVar5 = (long *)FUN_012a18cc();
  if (plVar5 != (long *)0x0) {
    *(int *)((long)plVar5 + 0xa4) = *(int *)((long)plVar5 + 0xa4) + 1;
  }
                    /* try { // try from 0081f584 to 0081f5bb has its CatchHandler @ 0081f7d0 */
  lVar6 = FUN_00c52b58();
  local_58 = (undefined4)plVar5[0xc];
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)plVar5[0xb] != (undefined4 *)0x0) {
    local_60 = (undefined4 *)plVar5[0xb];
  }
  uVar7 = (**(code **)(**(long **)(lVar6 + 0x70) + 0x150))(*(long **)(lVar6 + 0x70),&local_60);
  if ((uVar7 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    local_80[0] = (undefined4)plVar5[0xc];
    local_88 = &DAT_002bc31a;
    if ((undefined4 *)plVar5[0xb] != (undefined4 *)0x0) {
      local_88 = (undefined4 *)plVar5[0xb];
    }
    lVar6 = DAT_014693a0[0xfc];
                    /* try { // try from 0081f5e8 to 0081f5f3 has its CatchHandler @ 0081f7c8 */
    FUN_0121c414(auStack_50,&local_88);
                    /* try { // try from 0081f5f4 to 0081f5ff has its CatchHandler @ 0081f7b8 */
    lVar6 = FUN_00adeca4(lVar6,auStack_50);
    FUN_0121c4d4(auStack_50);
                    /* try { // try from 0081f618 to 0081f627 has its CatchHandler @ 0081f7cc */
    plVar8 = (long *)(**(code **)(*DAT_014693a0 + 0x358))();
    uVar3 = (**(code **)(*plVar8 + 0x20))();
    if (lVar6 == 0) {
      uVar3 = uVar3 ^ 1;
    }
    else {
      if ((int)plVar5[7] == 2) {
        lVar9 = plVar5[0x10];
        uStack_68 = 8;
        local_70 = "smartUri";
                    /* try { // try from 0081f654 to 0081f68b has its CatchHandler @ 0081f7b0 */
        iVar4 = FUN_006b734c(lVar9 + 0xb8,&local_70);
        bVar2 = iVar4 == *(int *)(lVar9 + 0xc0);
      }
      else {
        plVar8 = (long *)(**(code **)(*DAT_014693a0 + 0x358))();
                    /* try { // try from 0081f694 to 0081f6a3 has its CatchHandler @ 0081f794 */
        FUN_0121c350(auStack_50,plVar5[0x10],0,0x7fffffff);
                    /* try { // try from 0081f6a4 to 0081f6af has its CatchHandler @ 0081f790 */
        FUN_010832b0(&local_88,auStack_50);
        FUN_0121c4d4(auStack_50);
                    /* try { // try from 0081f6c0 to 0081f6cf has its CatchHandler @ 0081f780 */
        lVar9 = (**(code **)(*plVar8 + 0x10))(plVar8,&local_88);
        bVar2 = lVar9 == 0;
        FUN_0121c4d4(local_80);
      }
                    /* try { // try from 0081f6e4 to 0081f6f3 has its CatchHandler @ 0081f7ac */
      FUN_0121c350(auStack_50,plVar5[0x10],0,0x7fffffff);
                    /* try { // try from 0081f6f4 to 0081f6ff has its CatchHandler @ 0081f7a8 */
      FUN_010832b0(&local_88,auStack_50);
      FUN_0121c4d4(auStack_50);
                    /* try { // try from 0081f708 to 0081f71f has its CatchHandler @ 0081f798 */
      uVar3 = FUN_00918440(uVar3 & 1,&local_88,!bVar2,lVar6);
      FUN_0121c4d4(local_80);
    }
  }
  if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 0081f73c to 0081f743 has its CatchHandler @ 0081f7b4 */
    FUN_0096ea60(plVar5);
  }
  iVar4 = *(int *)((long)plVar5 + 0xa4);
  iVar1 = iVar4 + -1;
  *(int *)((long)plVar5 + 0xa4) = iVar1;
  if (iVar1 == 0 || iVar4 < 1) {
    (**(code **)(*plVar5 + 8))(plVar5);
  }
  return uVar3 & 1;
}

