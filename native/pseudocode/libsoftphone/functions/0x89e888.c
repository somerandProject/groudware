// rea decompile_all
// name: cz::acrobits::softphone::message::MessageUtil::deleteMsgOnServer
// address: 0x89e888
// body: available
// range: 0x89e888-0x89ea0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x89ea0c to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::message::MessageUtil::deleteMsgOnServer(cz::acrobits::softphone::message::data::MsgDeleteData
   const&) */

void __thiscall
cz::acrobits::softphone::message::MessageUtil::deleteMsgOnServer
          (MessageUtil *this,MsgDeleteData *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  long *local_b0 [7];
  undefined8 *local_78;
  undefined1 auStack_68 [16];
  undefined4 *local_58;
  undefined4 local_50;
  char local_41;
  undefined4 *local_40;
  undefined4 local_38;
  long *local_18;
  
  uVar4 = *(undefined8 *)(DAT_014693a0 + 0x7e0);
  FUN_0089ea84(local_b0,this + 8);
                    /* try { // try from 0089e8c0 to 0089e8cb has its CatchHandler @ 0089ea3c */
  FUN_006bb7a4(&local_58,local_b0);
  if (local_41 != '\0') {
                    /* try { // try from 0089e9fc to 0089ea0f has its CatchHandler @ 0089ea44 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
  }
  local_40 = &DAT_002bc31a;
  if (local_58 != (undefined4 *)0x0) {
    local_40 = local_58;
  }
  local_38 = local_50;
                    /* try { // try from 0089e8f4 to 0089e8ff has its CatchHandler @ 0089ea44 */
  plVar3 = (long *)FUN_00addf00(uVar4,&local_40);
  if (local_41 == '\0') {
    FUN_0121c4d4(&local_58);
    local_41 = '\x01';
  }
  local_78 = &DAT_013a97e0;
  FUN_0126cb58(auStack_68);
  data::MsgDeleteData::operator_cast_to_MsgDeleteData((MsgDeleteData *)this);
                    /* try { // try from 0089e94c to 0089e95b has its CatchHandler @ 0089ea28 */
  (**(code **)(*plVar3 + 0x58))(&local_18,plVar3,local_b0);
                    /* try { // try from 0089e95c to 0089e967 has its CatchHandler @ 0089ea18 */
  FUN_006da0a0();
  if (local_18 != (long *)0x0) {
    if ((int)local_18[0x14] - 1U < 2) {
                    /* try { // try from 0089e980 to 0089e987 has its CatchHandler @ 0089ea14 */
      FUN_0096ea60(local_18);
    }
    iVar1 = *(int *)((long)local_18 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)local_18 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*local_18 + 8))(local_18);
    }
  }
  if (local_b0[0] != (long *)0x0) {
    if ((int)local_b0[0][0x14] - 1U < 2) {
                    /* try { // try from 0089e9c0 to 0089e9c7 has its CatchHandler @ 0089ea10 */
      FUN_0096ea60(local_b0[0]);
    }
    iVar1 = *(int *)((long)local_b0[0] + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)local_b0[0] + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*local_b0[0] + 8))(local_b0[0]);
    }
  }
  return;
}

