// rea decompile_all
// name: Softphone::SoftphoneGui::Context<Softphone::Gui::AndroidContext>::PrefKeys::PrefKeys
// address: 0x8ca11c
// body: available
// range: 0x8ca11c-0x8ca7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::SoftphoneGui::Context<Softphone::Gui::AndroidContext>::PrefKeys::PrefKeys(PreferenceKeys::ContainerBase&)
    */

void __thiscall
Softphone::SoftphoneGui::Context<Softphone::Gui::AndroidContext>::PrefKeys::PrefKeys
          (PrefKeys *this,ContainerBase *param_1)

{
  undefined1 *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  
  Gui::Context<Softphone::AndroidContext>::PrefKeys::PrefKeys((PrefKeys *)this,param_1);
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  uStack_78 = 0;
  local_70 = "quickdialTabUrl";
  local_68 = 0xf;
  *(undefined ***)this = &PTR__PrefKeys_013c9c90;
                    /* try { // try from 008ca184 to 008ca19b has its CatchHandler @ 008ca994 */
  FUN_008cd3e0(this + 0x79f8,param_1,&local_70,&local_80,0);
  *(undefined8 *)(this + 0x7a40) = 0;
  *(undefined ***)(this + 0x79f8) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_80);
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  uStack_78 = 0;
  local_68 = 0xd;
  local_70 = "historyTabUrl";
                    /* try { // try from 008ca1e4 to 008ca1ff has its CatchHandler @ 008ca984 */
  FUN_008cd3e0(this + 0x7a48,param_1,&local_70,&local_80,0);
  *(undefined ***)(this + 0x7a48) = &PTR_FUN_013ca738;
  *(undefined8 *)(this + 0x7a90) = 0;
  FUN_0121c4d4(&local_80);
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  uStack_78 = 0;
  local_68 = 0xe;
  local_70 = "contactsTabUrl";
                    /* try { // try from 008ca240 to 008ca257 has its CatchHandler @ 008ca974 */
  FUN_008cd3e0(this + 0x7a98,param_1,&local_70,&local_80,0);
  *(undefined8 *)(this + 0x7ae0) = 0;
  *(undefined ***)(this + 0x7a98) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_80);
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  uStack_78 = 0;
  local_68 = 0xc;
  local_70 = "customTabUrl";
                    /* try { // try from 008ca298 to 008ca2b3 has its CatchHandler @ 008ca964 */
  FUN_008cd3e0(this + 0x7ae8,param_1,&local_70,&local_80,0);
  *(undefined ***)(this + 0x7ae8) = &PTR_FUN_013ca738;
  *(undefined8 *)(this + 0x7b30) = 0;
  FUN_0121c4d4(&local_80);
  local_68 = 0;
  local_70 = "";
                    /* try { // try from 008ca2d4 to 008ca2e3 has its CatchHandler @ 008ca95c */
  FUN_0121c414(&local_80,&local_70);
  local_68 = 0x11;
  local_70 = "quickdialTabTitle";
                    /* try { // try from 008ca300 to 008ca317 has its CatchHandler @ 008ca94c */
  FUN_008cd3e0(this + 0x7b38,param_1,&local_70,&local_80,0);
  *(undefined8 *)(this + 0x7b80) = 0;
  *(undefined ***)(this + 0x7b38) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 008ca334 to 008ca343 has its CatchHandler @ 008ca944 */
  FUN_0121c414(&local_80,&local_70);
  local_68 = 0xf;
  local_70 = "historyTabTitle";
                    /* try { // try from 008ca360 to 008ca377 has its CatchHandler @ 008ca934 */
  FUN_008cd3e0(this + 0x7b88,param_1,&local_70,&local_80,0);
  *(undefined8 *)(this + 0x7bd0) = 0;
  *(undefined ***)(this + 0x7b88) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 008ca394 to 008ca3a3 has its CatchHandler @ 008ca92c */
  FUN_0121c414(&local_80,&local_70);
  local_68 = 0xe;
  local_70 = "keypadTabTitle";
                    /* try { // try from 008ca3c0 to 008ca3d7 has its CatchHandler @ 008ca91c */
  FUN_008cd3e0(this + 0x7bd8,param_1,&local_70,&local_80,0);
  *(undefined8 *)(this + 0x7c20) = 0;
  *(undefined ***)(this + 0x7bd8) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 008ca3f4 to 008ca403 has its CatchHandler @ 008ca914 */
  FUN_0121c414(&local_80,&local_70);
  local_68 = 0x10;
  local_70 = "contactsTabTitle";
                    /* try { // try from 008ca420 to 008ca437 has its CatchHandler @ 008ca904 */
  FUN_008cd3e0(this + 0x7c28,param_1,&local_70,&local_80,0);
  *(undefined8 *)(this + 0x7c70) = 0;
  *(undefined ***)(this + 0x7c28) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 008ca454 to 008ca45f has its CatchHandler @ 008ca8fc */
  FUN_0121c414(&local_80,&local_70);
  local_68 = 0x10;
  local_70 = "messagesTabTitle";
                    /* try { // try from 008ca47c to 008ca493 has its CatchHandler @ 008ca8ec */
  FUN_008cd3e0(this + 0x7c78,param_1,&local_70,&local_80,0);
  *(undefined8 *)(this + 0x7cc0) = 0;
  *(undefined ***)(this + 0x7c78) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 008ca4b0 to 008ca4bb has its CatchHandler @ 008ca8e4 */
  FUN_0121c414(&local_80,&local_70);
  local_68 = 0x14;
  local_70 = "conferencingTabTitle";
                    /* try { // try from 008ca4d8 to 008ca4ef has its CatchHandler @ 008ca8d4 */
  FUN_008cd3e0(this + 0x7cc8,param_1,&local_70,&local_80,0);
  *(undefined8 *)(this + 0x7d10) = 0;
  *(undefined ***)(this + 0x7cc8) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 008ca50c to 008ca517 has its CatchHandler @ 008ca8cc */
  FUN_0121c414(&local_80,&local_70);
  local_68 = 0xe;
  local_70 = "customTabTitle";
                    /* try { // try from 008ca534 to 008ca54b has its CatchHandler @ 008ca8bc */
  FUN_008cd3e0(this + 0x7d18,param_1,&local_70,&local_80,0);
  *(undefined8 *)(this + 0x7d60) = 0;
  *(undefined ***)(this + 0x7d18) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 008ca568 to 008ca573 has its CatchHandler @ 008ca8b4 */
  FUN_0121c414(&local_80,&local_70);
  local_68 = 0x15;
  local_70 = "customTabBadgeChannel";
                    /* try { // try from 008ca590 to 008ca5a7 has its CatchHandler @ 008ca8a4 */
  FUN_008cd3e0(this + 0x7d68,param_1,&local_70,&local_80,0);
  *(undefined8 *)(this + 0x7db0) = 0;
  *(undefined ***)(this + 0x7d68) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_80);
  local_68 = 0x3a;
  local_70 = "eventhistory:all,eventhistory:missed,eventhistory:recorded";
                    /* try { // try from 008ca5d0 to 008ca5df has its CatchHandler @ 008ca89c */
  FUN_0121c414(&local_80,&local_70);
  local_68 = 0xe;
  local_70 = "callLogSources";
                    /* try { // try from 008ca5fc to 008ca613 has its CatchHandler @ 008ca88c */
  FUN_008cd3e0(this + 0x7db8,param_1,&local_70,&local_80,1);
  *(undefined ***)(this + 0x7db8) = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(&local_80);
  local_68 = 0x12;
  local_70 = "dtmfFromMainKeypad";
                    /* try { // try from 008ca648 to 008ca65f has its CatchHandler @ 008ca884 */
  FUN_008cc8c0(this + 0x7e00,param_1,&local_70,0,0);
  *(undefined8 *)(this + 0x7e48) = 0;
  local_70 = "showCallthroughError";
  local_68 = 0x14;
  *(undefined ***)(this + 0x7e00) = &PTR_FUN_013ca698;
                    /* try { // try from 008ca690 to 008ca6a7 has its CatchHandler @ 008ca800 */
  FUN_008cc8c0(this + 0x7e50,param_1,&local_70,1,0);
  *(undefined ***)(this + 0x7e50) = &PTR_FUN_013ca698;
  *(undefined8 *)(this + 0x7e98) = 0;
  local_68 = 0x13;
  local_70 = "allowIPCInCustomTab";
                    /* try { // try from 008ca6cc to 008ca6e3 has its CatchHandler @ 008ca7f0 */
  FUN_008cc8c0(this + 0x7ea0,param_1,&local_70,0,1);
  local_70 = "holdOnAddCall";
  local_68 = 0xd;
  *(undefined ***)(this + 0x7ea0) = &PTR_FUN_013ca828;
                    /* try { // try from 008ca710 to 008ca727 has its CatchHandler @ 008ca7e0 */
  FUN_008cc8c0(this + 0x7ee8,param_1,&local_70,0,1);
  *(undefined ***)(this + 0x7ee8) = &PTR_FUN_013ca828;
  local_70 = "showBalance";
  local_68 = 0xb;
                    /* try { // try from 008ca748 to 008ca75f has its CatchHandler @ 008ca7d0 */
  FUN_008cc8c0(this + 0x7f30,param_1,&local_70,1,1);
  local_70 = "showHistoryExportButton";
  *(undefined ***)(this + 0x7f30) = &PTR_FUN_013ca828;
  local_68 = 0x17;
                    /* try { // try from 008ca784 to 008ca79b has its CatchHandler @ 008ca7c0 */
  FUN_008cc8c0(this + 0x7f78,param_1,&local_70,1,1);
  *(undefined ***)(this + 0x7f78) = &PTR_FUN_013ca828;
  return;
}

