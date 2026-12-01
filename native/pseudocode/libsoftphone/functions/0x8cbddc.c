// rea decompile_all
// name: Softphone::SoftphoneGui::AndroidContext::PrefKeys::PrefKeys
// address: 0x8cbddc
// body: available
// range: 0x8cbddc-0x8cbfcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::SoftphoneGui::AndroidContext::PrefKeys::PrefKeys(PreferenceKeys::Container&) */

void __thiscall
Softphone::SoftphoneGui::AndroidContext::PrefKeys::PrefKeys(PrefKeys *this,Container *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined1 auStack_d0 [16];
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  Context<Softphone::Gui::AndroidContext>::PrefKeys::PrefKeys
            ((PrefKeys *)this,(ContainerBase *)param_1);
  local_c0 = "qd,history,keypad,contacts,messages";
  local_b8 = 0x23;
  *(undefined ***)this = &PTR_FUN_013c9cb8;
                    /* try { // try from 008cbe24 to 008cbe2f has its CatchHandler @ 008cc04c */
  FUN_0121c414(auStack_d0,&local_c0);
                    /* try { // try from 008cbe30 to 008cbe37 has its CatchHandler @ 008cc03c */
  pvVar1 = operator_new(0x18);
  local_b8 = 0xc;
  local_b0 = "linkup_messaging";
  local_c0 = "conferencing";
  local_a0 = &DAT_00290322;
  local_80 = "keypad";
  local_a8 = 0x10;
  local_90 = "history";
  local_70 = "contacts";
  local_78 = 6;
  local_98 = 2;
  local_68 = 8;
  local_58 = 8;
  local_88 = 7;
  local_60 = "messages";
  local_48 = 7;
  local_50 = "browser";
                    /* try { // try from 008cbed4 to 008cbedf has its CatchHandler @ 008cc02c */
  FUN_008cd74c(pvVar1,&local_c0,8);
                    /* try { // try from 008cbee0 to 008cbee7 has its CatchHandler @ 008cc014 */
  puVar2 = operator_new(0x18);
  *(undefined1 *)(puVar2 + 1) = 0;
  puVar2[2] = pvVar1;
  local_c0 = "tabOrder";
  *puVar2 = &PTR_FUN_013ca8a0;
  local_b8 = 8;
                    /* try { // try from 008cbf20 to 008cbf37 has its CatchHandler @ 008cbff0 */
  FUN_008cd3e0(this + 0x7fc0,param_1,&local_c0,auStack_d0,0);
  *(undefined8 **)(this + 0x8008) = puVar2;
  *(undefined ***)(this + 0x7fc0) = &PTR_FUN_013ca738;
  FUN_0121c4d4(auStack_d0);
  local_b8 = 0;
  local_c0 = "";
                    /* try { // try from 008cbf6c to 008cbf77 has its CatchHandler @ 008cbfe0 */
  FUN_0121c414(auStack_d0,&local_c0);
  local_c0 = "userTabOrder";
  local_b8 = 0xc;
                    /* try { // try from 008cbf90 to 008cbfa3 has its CatchHandler @ 008cbfd0 */
  FUN_008cd3e0(this + 0x8010,param_1,&local_c0,auStack_d0,0);
  *(undefined8 *)(this + 0x8058) = 0;
  *(undefined ***)(this + 0x8010) = &PTR_FUN_013ca738;
  FUN_0121c4d4(auStack_d0);
  return;
}

