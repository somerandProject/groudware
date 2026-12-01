// rea decompile_all
// name: cz::acrobits::content::GuiContext::executeDtmfCommand
// address: 0x804c48
// body: available
// range: 0x804c48-0x804dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::content::GuiContext::executeDtmfCommand(cz::acrobits::libsoftphone::event::CallEvent
   const&, ali::string) */

void __thiscall
cz::acrobits::content::GuiContext::executeDtmfCommand
          (undefined8 param_1_00,undefined8 param_1,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  long local_58;
  undefined8 local_50;
  long *local_48;
  undefined4 *local_40;
  int local_38;
  
  local_48 = (long *)FUN_012a18cc(param_1);
  lVar4 = DAT_014693a0;
  if (local_48 == (long *)0x0) {
    return;
  }
  lVar1 = DAT_014693a0 + 0x358;
  *(int *)((long)local_48 + 0xa4) = *(int *)((long)local_48 + 0xa4) + 1;
                    /* try { // try from 00804c8c to 00804cc3 has its CatchHandler @ 00804de0 */
  uVar5 = FUN_00906608(lVar1,&local_48);
  if (((int)uVar5 < 0) || (*(int *)(lVar4 + 1000) <= (int)uVar5)) {
    local_58 = (long)&local_50 + 4;
    local_50 = 0;
  }
  else {
    FUN_0121c350(&local_58,*(long *)(lVar4 + 0x3e0) + (ulong)uVar5 * 0x20,0,0x7fffffff);
    if ((int)local_50 != 0) {
                    /* try { // try from 00804cd4 to 00804cdb has its CatchHandler @ 00804dd0 */
      plVar6 = (long *)FUN_0090b4f0(DAT_014693a0 + 0x358,&local_48);
      if (*plVar6 != 0) {
                    /* try { // try from 00804cec to 00804cfb has its CatchHandler @ 00804dc8 */
        FUN_0121c350(&local_40,*plVar6 + 8,0,0x7fffffff);
        iVar2 = local_38;
        FUN_0121c4d4(&local_40);
        if (iVar2 != 0) {
          local_40 = &DAT_002bc31a;
          if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
            local_40 = (undefined4 *)*param_3;
          }
          local_38 = *(int *)(param_3 + 1);
                    /* try { // try from 00804d34 to 00804d6b has its CatchHandler @ 00804dd0 */
          FUN_0121d03c(*plVar6 + 8,&local_40);
          goto LAB_00804d6c;
        }
      }
      FUN_00907640(DAT_014693a0 + 0x358,param_3,&local_58);
      FUN_00928984(*plVar6);
    }
  }
LAB_00804d6c:
  FUN_0121c4d4(&local_58);
  plVar6 = local_48;
  if (local_48 != (long *)0x0) {
    if ((int)local_48[0x14] - 1U < 2) {
                    /* try { // try from 00804d8c to 00804d93 has its CatchHandler @ 00804dcc */
      FUN_0096ea60(local_48);
    }
    iVar2 = *(int *)((long)plVar6 + 0xa4);
    iVar3 = iVar2 + -1;
    *(int *)((long)plVar6 + 0xa4) = iVar3;
    if (iVar3 == 0 || iVar2 < 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  return;
}

