// rea decompile_all
// name: Softphone::Gui::Context<Softphone::AndroidContext>::PrefKeys::PrefKeys
// address: 0x8d3064
// body: available
// range: 0x8d3064-0x8d3297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::Gui::Context<Softphone::AndroidContext>::PrefKeys::PrefKeys(PreferenceKeys::ContainerBase&)
    */

void __thiscall
Softphone::Gui::Context<Softphone::AndroidContext>::PrefKeys::PrefKeys
          (PrefKeys *this,ContainerBase *param_1)

{
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  
  PrefKeysBase::PrefKeysBase((PrefKeysBase *)this,param_1);
  local_58 = 0;
  local_60 = "";
  *(undefined ***)this = &PTR_FUN_013caa00;
                    /* try { // try from 008d30ac to 008d30b7 has its CatchHandler @ 008d3334 */
  FUN_0121c414(auStack_70,&local_60);
  local_58 = 6;
  local_60 = "urlKey";
                    /* try { // try from 008d30d4 to 008d30eb has its CatchHandler @ 008d3324 */
  FUN_008cd3e0(this + 0x7890,param_1,&local_60,auStack_70,1);
  *(undefined ***)(this + 0x7890) = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(auStack_70);
  local_60 = "";
  local_58 = 0;
                    /* try { // try from 008d310c to 008d3117 has its CatchHandler @ 008d331c */
  FUN_0121c414(auStack_70,&local_60);
  local_58 = 0xc;
  local_60 = "supportEmail";
                    /* try { // try from 008d3134 to 008d314b has its CatchHandler @ 008d330c */
  FUN_008cd3e0(this + 0x78d8,param_1,&local_60,auStack_70,1);
  *(undefined ***)(this + 0x78d8) = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(auStack_70);
  local_60 = "";
  local_58 = 0;
                    /* try { // try from 008d3164 to 008d316f has its CatchHandler @ 008d32e8 */
  FUN_0121c414(auStack_70,&local_60);
  local_58 = 0xe;
  local_60 = "providerWebUrl";
                    /* try { // try from 008d318c to 008d31a3 has its CatchHandler @ 008d32d8 */
  FUN_008cd3e0(this + 0x7920,param_1,&local_60,auStack_70,1);
  *(undefined ***)(this + 0x7920) = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(auStack_70);
  local_58 = 0x13;
  local_60 = "support@acrobits.cz";
                    /* try { // try from 008d31c8 to 008d31d3 has its CatchHandler @ 008d32c8 */
  FUN_0121c414(auStack_70,&local_60);
  local_58 = 0xb;
  local_60 = "siplogEmail";
                    /* try { // try from 008d31f0 to 008d3207 has its CatchHandler @ 008d32b8 */
  FUN_008cd3e0(this + 0x7968,param_1,&local_60,auStack_70,1);
  *(undefined ***)(this + 0x7968) = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(auStack_70);
  local_58 = 0x22;
  local_60 = "https://www.facebook.com/acrobits/";
                    /* try { // try from 008d322c to 008d3237 has its CatchHandler @ 008d32a8 */
  FUN_0121c414(auStack_70,&local_60);
  local_58 = 0x10;
  local_60 = "facebookShareUrl";
                    /* try { // try from 008d3254 to 008d326b has its CatchHandler @ 008d3298 */
  FUN_008cd3e0(this + 0x79b0,param_1,&local_60,auStack_70,1);
  *(undefined ***)(this + 0x79b0) = &PTR_FUN_013ca7d8;
  FUN_0121c4d4(auStack_70);
  return;
}

