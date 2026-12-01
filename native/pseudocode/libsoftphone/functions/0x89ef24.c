// rea decompile_all
// name: cz::acrobits::softphone::message::MessageUtil::deleteStreamOnServer
// address: 0x89ef24
// body: available
// range: 0x89ef24-0x89f03b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::message::MessageUtil::deleteStreamOnServer(ali::string const&,
   cz::acrobits::softphone::message::data::StreamDeleteData const&) */

void __thiscall
cz::acrobits::softphone::message::MessageUtil::deleteStreamOnServer
          (MessageUtil *this,string *param_1,StreamDeleteData *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  void *local_50 [2];
  undefined4 *local_40;
  undefined4 local_38;
  long *local_18;
  
  local_40 = &DAT_002bc31a;
  if (*(undefined4 **)this != (undefined4 *)0x0) {
    local_40 = *(undefined4 **)this;
  }
  local_38 = *(undefined4 *)(this + 8);
  plVar3 = (long *)FUN_00addf00(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_40);
  data::StreamDeleteData::operator_cast_to_StreamDeleteData((StreamDeleteData *)param_1);
                    /* try { // try from 0089ef90 to 0089ef9f has its CatchHandler @ 0089f054 */
  (**(code **)(*plVar3 + 0x68))(&local_18,plVar3,local_50);
                    /* try { // try from 0089efa0 to 0089efab has its CatchHandler @ 0089f044 */
  FUN_006da0a0();
  if (local_18 != (long *)0x0) {
    if ((int)local_18[0x14] - 1U < 2) {
                    /* try { // try from 0089efc4 to 0089efcb has its CatchHandler @ 0089f040 */
      FUN_0096ea60(local_18);
    }
    iVar1 = *(int *)((long)local_18 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)local_18 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*local_18 + 8))(local_18);
    }
  }
  if (local_50[0] != (void *)0x0) {
    if (*(int *)((long)local_50[0] + 100) == 2) {
                    /* try { // try from 0089f000 to 0089f007 has its CatchHandler @ 0089f03c */
      FUN_0096bf10(local_50[0]);
    }
    iVar1 = *(int *)((long)local_50[0] + 0x68);
    iVar2 = iVar1 + -1;
    *(int *)((long)local_50[0] + 0x68) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      FUN_0096cc04(local_50[0]);
      operator_delete(local_50[0]);
    }
  }
  return;
}

