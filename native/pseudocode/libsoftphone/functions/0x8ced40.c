// rea decompile_all
// name: Rtp::Bridge::Controller::getAvailableCallAudioRoutes
// address: 0x8ced40
// body: available
// range: 0x8ced40-0x8ceebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Rtp::Bridge::Controller::getAvailableCallAudioRoutes() const */

void Rtp::Bridge::Controller::getAvailableCallAudioRoutes(void)

{
  int iVar1;
  undefined4 uVar2;
  long in_x0;
  undefined8 *in_x8;
  void *pvVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  void *local_50;
  undefined8 local_48;
  void *local_40;
  undefined8 local_38;
  
  if (*(long *)(in_x0 + 0x1e8) == 0) {
    uVar4 = 0;
    local_50 = (void *)0x0;
    local_48 = 0;
  }
  else {
    FUN_00c96660(&local_50);
    uVar4 = (uint)local_48;
  }
  pvVar3 = local_50;
  local_40 = (void *)0x0;
  local_38 = 0;
                    /* try { // try from 008ced84 to 008ced8f has its CatchHandler @ 008ceed8 */
  FUN_008d40c0(&local_40,uVar4);
  if (uVar4 != 0) {
    uVar5 = (ulong)uVar4;
    do {
                    /* try { // try from 008cedb8 to 008cede3 has its CatchHandler @ 008ceedc */
      uVar2 = FUN_00680f6c(pvVar3);
      if ((int)local_38 == local_38._4_4_) {
        FUN_008d4324(&local_40,(long)(int)local_38,0,uVar2,1);
      }
      else {
        *(undefined4 *)((long)local_40 + (long)(int)local_38 * 4) = uVar2;
        local_38 = CONCAT44(local_38._4_4_,(int)local_38 + 1);
      }
      uVar5 = uVar5 - 1;
      pvVar3 = (void *)((long)pvVar3 + 0x10);
    } while (uVar5 != 0);
  }
  pvVar3 = local_40;
  iVar1 = local_38._4_4_;
  *in_x8 = 0;
  in_x8[1] = 0;
  lVar6 = (long)local_38._4_4_;
                    /* try { // try from 008cee08 to 008cee13 has its CatchHandler @ 008ceec0 */
  FUN_008e2208();
  if (iVar1 != 0) {
    memset(pvVar3,0,lVar6 << 2);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  if ((uint)local_48 != 0) {
    iVar1 = (uint)local_48 + -1;
    local_48 = CONCAT44(local_48._4_4_,iVar1);
    (*(code *)**(undefined8 **)((long)local_50 + (long)iVar1 * 0x10))();
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar6 = (long)(int)(uint)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar6 + -1));
      (*(code *)**(undefined8 **)((long)local_50 + (lVar6 + -1) * 0x10))();
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

