// rea decompile_all
// name: cz::acrobits::softphone::chime::data::ChimeMeetingRoom::ChimeMeetingRoom
// address: 0x82c7ac
// body: available
// range: 0x82c7ac-0x82cbcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::data::ChimeMeetingRoom::ChimeMeetingRoom(Softphone::Conferencing::ChimeMeetingRoom
   const&) */

void __thiscall
cz::acrobits::softphone::chime::data::ChimeMeetingRoom::ChimeMeetingRoom
          (ChimeMeetingRoom *this,ChimeMeetingRoom *param_1)

{
  ChimeMeetingRoom *pCVar1;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined1 auStack_90 [8];
  long local_88;
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  
  FUN_006522f0(&local_a0,&DAT_0144f6c8);
  *(long *)(this + 400) = local_88;
  *(undefined8 **)(this + 0x178) = &DAT_013a97e0;
  *(undefined8 **)(this + 0x180) = local_98;
  if (local_88 != 0) {
    *(int *)(local_88 + 4) = *(int *)(local_88 + 4) + 1;
  }
  pCVar1 = this + 0x178;
  local_a0 = &DAT_013a97e0;
  *(undefined ***)(this + 0x188) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_90);
  *(undefined8 **)(this + 0x10) = &DAT_0144f718;
  *(ChimeMeetingRoom **)(this + 0x98) = pCVar1;
  *(ChimeMeetingRoom **)(this + 0x58) = pCVar1;
  *(undefined ***)this = &PTR_LAB_013c2738;
  *(ChimeMeetingRoom **)(this + 0xa8) = pCVar1;
  *(undefined8 **)(this + 0x20) = &DAT_0144f758;
  *(ChimeMeetingRoom **)(this + 200) = pCVar1;
  *(undefined8 **)(this + 0x30) = &DAT_0144f7a0;
  *(ChimeMeetingRoom **)(this + 0xb8) = pCVar1;
  *(undefined8 **)(this + 0x40) = &DAT_0144f7e8;
  *(ChimeMeetingRoom **)(this + 0xe8) = pCVar1;
  *(undefined8 **)(this + 0x50) = &DAT_0144f828;
  *(ChimeMeetingRoom **)(this + 0xd8) = pCVar1;
  *(undefined8 **)(this + 0x60) = &DAT_0144fa40;
  *(ChimeMeetingRoom **)(this + 8) = pCVar1;
  *(ChimeMeetingRoom **)(this + 0x18) = pCVar1;
  *(undefined8 **)(this + 0x70) = &DAT_0144f868;
  *(ChimeMeetingRoom **)(this + 0x28) = pCVar1;
  *(ChimeMeetingRoom **)(this + 0x38) = pCVar1;
  *(undefined8 **)(this + 0x80) = &DAT_0144f8b0;
  *(ChimeMeetingRoom **)(this + 0x48) = pCVar1;
  *(ChimeMeetingRoom **)(this + 0x68) = pCVar1;
  *(undefined8 **)(this + 0x90) = &DAT_0144f8f0;
  *(ChimeMeetingRoom **)(this + 0x78) = pCVar1;
  *(ChimeMeetingRoom **)(this + 0x88) = pCVar1;
  *(undefined8 **)(this + 0xa0) = &DAT_0144f938;
  *(ChimeMeetingRoom **)(this + 0xf8) = pCVar1;
  *(undefined8 **)(this + 0xb0) = &DAT_0144f978;
  *(undefined8 **)(this + 0xc0) = &DAT_0144f9b8;
  *(undefined8 **)(this + 0xd0) = &DAT_0144f9f8;
  *(undefined8 **)(this + 0xe0) = &DAT_0144fa88;
  *(undefined8 **)(this + 0xf0) = &DAT_0144fad0;
  *(undefined8 **)(this + 0x100) = &DAT_0144fb10;
  *(ChimeMeetingRoom **)(this + 0x108) = pCVar1;
  *(undefined8 **)(this + 0x110) = &DAT_0144fb50;
  *(ChimeMeetingRoom **)(this + 0x118) = pCVar1;
  *(undefined8 **)(this + 0x120) = &DAT_0144fc68;
  *(ChimeMeetingRoom **)(this + 0x128) = pCVar1;
  *(undefined8 **)(this + 0x130) = &DAT_0144fca8;
  *(ChimeMeetingRoom **)(this + 0x138) = pCVar1;
  *(undefined8 **)(this + 0x140) = &DAT_0144fce8;
  *(ChimeMeetingRoom **)(this + 0x148) = pCVar1;
  *(undefined8 **)(this + 0x150) = &DAT_0144fb90;
  *(ChimeMeetingRoom **)(this + 0x158) = pCVar1;
  *(undefined8 **)(this + 0x160) = &DAT_0144fbd8;
  *(ChimeMeetingRoom **)(this + 0x168) = pCVar1;
  *(undefined8 **)(this + 0x170) = &DAT_0144fc20;
  *(undefined ***)(this + 0x178) = &PTR_LAB_013c2760;
                    /* try { // try from 0082c9f4 to 0082ca47 has its CatchHandler @ 0082cc1c */
  FUN_0068b624(this + 8,*(undefined8 *)param_1);
  FUN_0067d75c(this + 0x18,param_1 + 8);
  FUN_0067d75c(this + 0x28,param_1 + 0x18);
  FUN_0068b624(this + 0x38,*(undefined8 *)(param_1 + 0xa0));
  FUN_0068b624(this + 0x48,*(undefined8 *)(param_1 + 0xa8));
  FUN_0067d75c(this + 0x68,param_1 + 0x50);
  FUN_0065444c(this + 0x78,param_1[0x4d]);
                    /* try { // try from 0082ca4c to 0082ca53 has its CatchHandler @ 0082cc18 */
  PasswordRequiredType::PasswordRequiredType
            ((PasswordRequiredType *)&local_a0,*(undefined4 *)(param_1 + 0x60));
                    /* try { // try from 0082ca54 to 0082ca63 has its CatchHandler @ 0082cc08 */
  FUN_0082e2ac(this + 0x88,&local_a0);
  FUN_012c2f94(&local_a0,&PTR_PTR_013c2220);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
                    /* try { // try from 0082ca8c to 0082cacf has its CatchHandler @ 0082cc1c */
  FUN_006892a0(*(undefined8 *)(param_1 + 0x68),this + 0x98);
  FUN_006892a0(*(undefined8 *)(param_1 + 0x70),this + 0xa8);
  FUN_006892a0(*(undefined8 *)(param_1 + 0x78),this + 0xb8);
  FUN_0067d75c(this + 200,param_1 + 0x88);
  FUN_0067d75c(this + 0x58,param_1 + 0x38);
  FUN_0067d75c(this + 0xd8,param_1 + 0x28);
                    /* try { // try from 0082cad4 to 0082cadb has its CatchHandler @ 0082cc04 */
  role::UserRole::UserRole((UserRole *)&local_a0,*(undefined4 *)(param_1 + 0x80));
                    /* try { // try from 0082cae0 to 0082caeb has its CatchHandler @ 0082cbf4 */
  FUN_0082e4d8(this + 0x148,&local_a0);
  FUN_012c2f94(&local_a0,&PTR_PTR_013c27c8);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
                    /* try { // try from 0082cb14 to 0082cb57 has its CatchHandler @ 0082cc1c */
  FUN_0068b624(this + 0xe8,*(undefined8 *)(param_1 + 0x98));
  FUN_0065444c(this + 0xf8,param_1[0x48]);
  FUN_0065444c(this + 0x118,param_1[0x49]);
  FUN_0065444c(this + 0x128,param_1[0x4a]);
  FUN_0065444c(this + 0x138,param_1[0x4b]);
  FUN_0065444c(this + 0x108,param_1[0x4c]);
                    /* try { // try from 0082cb5c to 0082cb63 has its CatchHandler @ 0082cbf0 */
  FUN_0082c484(&local_a0,param_1 + 0xb0);
                    /* try { // try from 0082cb68 to 0082cb73 has its CatchHandler @ 0082cbd8 */
  FUN_0082e914(this + 0x158,&local_a0);
  local_98 = &DAT_013a97e0;
  FUN_0126cb58(&local_88);
                    /* try { // try from 0082cb88 to 0082cb8f has its CatchHandler @ 0082cbd4 */
  FUN_0082c634(&local_a0,param_1 + 0xc0);
                    /* try { // try from 0082cb94 to 0082cb9f has its CatchHandler @ 0082cbd0 */
  FUN_0082ed50(this + 0x168,&local_a0);
  local_98 = &DAT_013a97e0;
  FUN_0126cb58(&local_88);
  return;
}

