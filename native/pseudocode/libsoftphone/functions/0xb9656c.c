// rea decompile_all
// name: FUN_00b9656c
// address: 0xb9656c
// body: available
// range: 0xb9656c-0xb9677b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9656c(long *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  void *local_30;
  undefined8 local_28;
  
  iVar3 = (**(code **)(*param_1 + 0x18))();
  lVar5 = param_1[0x2f];
  if ((lVar5 != 0) && ((*(long *)(lVar5 + 0x10) != 0 || (*(long *)(lVar5 + 0x18) != 0)))) {
    FUN_00b6d1a4(lVar5);
  }
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00b965b4 to 00b965cb has its CatchHandler @ 00b9678c */
  FUN_008e340c(&local_30,0,0,1,1);
  if ((int)(uint)local_28 < 1) {
    uVar4 = 0;
    if ((uint)local_28 != 0) goto LAB_00b96624;
LAB_00b96634:
    if ((int)(uint)local_28 < (int)local_28._4_4_) {
                    /* try { // try from 00b96640 to 00b9666b has its CatchHandler @ 00b96780 */
      FUN_008e30bc(&local_30,uVar4,0,2,1);
    }
    else {
      FUN_008e340c(&local_30,uVar4,0,2,1);
    }
  }
  else {
    uVar4 = 0;
    uVar6 = (uint)local_28;
    do {
      uVar1 = uVar6 >> 1;
      if (*(uint *)((long)local_30 + (long)(int)(uVar1 + uVar4) * 4) < 2) {
        uVar4 = uVar1 + uVar4 + 1;
        uVar1 = uVar6 + ~uVar1;
      }
      uVar6 = uVar1;
    } while (0 < (int)uVar1);
    if (uVar4 == (uint)local_28) goto LAB_00b96634;
LAB_00b96624:
    if (*(int *)((long)local_30 + (long)(int)uVar4 * 4) != 2) goto LAB_00b96634;
  }
  if ((int)(uint)local_28 < 1) {
    uVar4 = 0;
    if ((uint)local_28 != 0) goto LAB_00b966c4;
  }
  else {
    uVar4 = 0;
    uVar6 = (uint)local_28;
    do {
      uVar1 = uVar6 >> 1;
      if (*(uint *)((long)local_30 + (long)(int)(uVar1 + uVar4) * 4) < 10) {
        uVar4 = uVar1 + uVar4 + 1;
        uVar1 = uVar6 + ~uVar1;
      }
      uVar6 = uVar1;
    } while (0 < (int)uVar1);
    if (uVar4 != (uint)local_28) {
LAB_00b966c4:
      if (*(int *)((long)local_30 + (long)(int)uVar4 * 4) == 10) goto LAB_00b9670c;
    }
  }
  if ((int)(uint)local_28 < (int)local_28._4_4_) {
                    /* try { // try from 00b966e0 to 00b9670b has its CatchHandler @ 00b9677c */
    FUN_008e30bc(&local_30,uVar4,0,10,1);
  }
  else {
    FUN_008e340c(&local_30,uVar4,0,10,1);
  }
LAB_00b9670c:
                    /* try { // try from 00b9671c to 00b96723 has its CatchHandler @ 00b96788 */
  bVar2 = FUN_009055c0(DAT_014693a0 + 0x358,&local_30);
                    /* try { // try from 00b9673c to 00b96743 has its CatchHandler @ 00b96784 */
  (**(code **)(*param_1 + 0xd0))(param_1,iVar3 - 6U < 0xfffffffc & bVar2);
  uVar4 = local_28._4_4_;
  lVar5 = (long)(int)local_28._4_4_;
  local_28 = (ulong)local_28._4_4_ << 0x20;
  if (uVar4 != 0) {
    memset(local_30,0,lVar5 << 2);
  }
  if (local_30 != (void *)0x0) {
    operator_delete__(local_30);
  }
  return;
}

