// rea decompile_all
// name: Softphone::Gui::Context<Softphone::AndroidContext>::PrefKeysBase::CallSurveyDefinition::CallSurveyDefinition
// address: 0x8d2c58
// body: available
// range: 0x8d2c58-0x8d2f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::Gui::Context<Softphone::AndroidContext>::PrefKeysBase::CallSurveyDefinition::CallSurveyDefinition(PreferenceKeys::ContainerBase&)
    */

void __thiscall
Softphone::Gui::Context<Softphone::AndroidContext>::PrefKeysBase::CallSurveyDefinition::
CallSurveyDefinition(CallSurveyDefinition *this,ContainerBase *param_1)

{
  void *pvVar1;
  undefined1 *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  uStack_88 = 0;
  local_80 = "callSurveyUrl";
  local_78 = 0xd;
                    /* try { // try from 008d2ca4 to 008d2cb3 has its CatchHandler @ 008d3050 */
  FUN_008cd3e0(this,param_1,&local_80,&local_90,0);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined ***)this = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_90);
  local_78 = 4;
  local_80 = "POST";
                    /* try { // try from 008d2ce4 to 008d2cef has its CatchHandler @ 008d303c */
  FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 008d2cf0 to 008d2cf7 has its CatchHandler @ 008d302c */
  pvVar1 = operator_new(0x18);
  local_70 = &DAT_0029bc0f;
  local_80 = "GET";
  local_78 = 3;
  local_68 = 4;
                    /* try { // try from 008d2d1c to 008d2d27 has its CatchHandler @ 008d301c */
  FUN_008cd74c(pvVar1,&local_80,2);
  local_80 = "callSurveyMethod";
  local_78 = 0x10;
                    /* try { // try from 008d2d40 to 008d2d57 has its CatchHandler @ 008d3004 */
  FUN_008cd3e0(this + 0x50,param_1,&local_80,&local_90,0);
  *(void **)(this + 0x98) = pvVar1;
  *(undefined ***)(this + 0x50) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_90);
  local_78 = 0x3b;
  local_80 = "callId=%callId%&stars=%stars%&customMessage=%customMessage%";
                    /* try { // try from 008d2d80 to 008d2d8b has its CatchHandler @ 008d2ffc */
  FUN_0121c414(&local_90,&local_80);
  local_80 = "callSurveyPostData";
  local_78 = 0x12;
                    /* try { // try from 008d2da4 to 008d2dbb has its CatchHandler @ 008d2fec */
  FUN_008cd3e0(this + 0xa0,param_1,&local_80,&local_90,0);
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined ***)(this + 0xa0) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_90);
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  uStack_88 = 0;
  local_80 = "callSurveyContentType";
  local_78 = 0x15;
                    /* try { // try from 008d2df8 to 008d2e0f has its CatchHandler @ 008d2fcc */
  FUN_008cd3e0(this + 0xf0,param_1,&local_80,&local_90,0);
  *(undefined ***)(this + 0xf0) = &PTR_FUN_013ca738;
  *(undefined8 *)(this + 0x138) = 0;
  FUN_0121c4d4(&local_90);
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  uStack_88 = 0;
  local_80 = "callSurveyCustomHeaders";
  local_78 = 0x17;
                    /* try { // try from 008d2e48 to 008d2e5f has its CatchHandler @ 008d2fb4 */
  FUN_008cd3e0(this + 0x140,param_1,&local_80,&local_90,0);
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined ***)(this + 0x140) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_90);
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  uStack_88 = 0;
  local_80 = "callSurveyAuthUsername";
  local_78 = 0x16;
                    /* try { // try from 008d2e9c to 008d2eb3 has its CatchHandler @ 008d2f9c */
  FUN_008cd3e0(this + 400,param_1,&local_80,&local_90,0);
  *(undefined ***)(this + 400) = &PTR_FUN_013ca738;
  *(undefined8 *)(this + 0x1d8) = 0;
  FUN_0121c4d4(&local_90);
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  local_78 = 0x16;
  uStack_88 = 0;
  local_80 = "callSurveyAuthPassword";
                    /* try { // try from 008d2ee8 to 008d2eff has its CatchHandler @ 008d2f84 */
  FUN_008cd3e0(this + 0x1e0,param_1,&local_80,&local_90,0);
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined ***)(this + 0x1e0) = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_90);
  local_80 = "callSurveyTimeout";
  local_78 = 0x11;
                    /* try { // try from 008d2f2c to 008d2f3f has its CatchHandler @ 008d2f74 */
  FUN_008e39f0(this + 0x230,param_1,&local_80,0x1e,0);
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined ***)(this + 0x230) = &PTR_FUN_013cb420;
  return;
}

