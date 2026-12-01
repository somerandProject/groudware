// rea decompile_all
// name: cz::acrobits::softphone::chime::data::ChimeMeetingRoom::ChimeMeetingRoom
// address: 0x82bf24
// body: available
// range: 0x82bf24-0x82c3df inclusive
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
  undefined8 *in_x2;
  long lVar1;
  long lVar2;
  PasswordRequiredType aPStack_a0 [8];
  undefined8 *local_98;
  undefined1 auStack_88 [8];
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  
  lVar1 = *(long *)(param_1 + 0x10);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x18);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x20);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x28);
  lVar1 = *(long *)this;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x10) = &DAT_0144f718;
  *(ChimeMeetingRoom **)(this + 8) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x20) = &DAT_0144f758;
  *(ChimeMeetingRoom **)(this + 0x18) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x30) = &DAT_0144f7a0;
  *(ChimeMeetingRoom **)(this + 0x28) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x40) = &DAT_0144f7e8;
  *(ChimeMeetingRoom **)(this + 0x38) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x50) = &DAT_0144f828;
  *(ChimeMeetingRoom **)(this + 0x48) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x60) = &DAT_0144fa40;
  *(ChimeMeetingRoom **)(this + 0x58) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x70) = &DAT_0144f868;
  *(ChimeMeetingRoom **)(this + 0x68) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x80) = &DAT_0144f8b0;
  *(ChimeMeetingRoom **)(this + 0x78) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x90) = &DAT_0144f8f0;
  *(ChimeMeetingRoom **)(this + 0x88) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0xa0) = &DAT_0144f938;
  *(ChimeMeetingRoom **)(this + 0x98) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0xb0) = &DAT_0144f978;
  *(ChimeMeetingRoom **)(this + 0xa8) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0xc0) = &DAT_0144f9b8;
  *(ChimeMeetingRoom **)(this + 0xb8) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0xd0) = &DAT_0144f9f8;
  *(ChimeMeetingRoom **)(this + 200) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0xe0) = &DAT_0144fa88;
  *(ChimeMeetingRoom **)(this + 0xd8) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0xf0) = &DAT_0144fad0;
  *(ChimeMeetingRoom **)(this + 0xe8) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x100) = &DAT_0144fb10;
  *(ChimeMeetingRoom **)(this + 0xf8) = this + lVar2;
  *(ChimeMeetingRoom **)(this + 0x108) = this + *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x110) = &DAT_0144fb50;
  *(ChimeMeetingRoom **)(this + 0x118) = this + *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x120) = &DAT_0144fc68;
  *(ChimeMeetingRoom **)(this + 0x128) = this + *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x130) = &DAT_0144fca8;
  *(ChimeMeetingRoom **)(this + 0x138) = this + *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x140) = &DAT_0144fce8;
  *(ChimeMeetingRoom **)(this + 0x148) = this + *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x150) = &DAT_0144fb90;
  *(ChimeMeetingRoom **)(this + 0x158) = this + *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x160) = &DAT_0144fbd8;
  *(ChimeMeetingRoom **)(this + 0x168) = this + *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x170) = &DAT_0144fc20;
  FUN_0068b624(this + 8,*in_x2);
  FUN_0067d75c(this + 0x18,in_x2 + 1);
  FUN_0067d75c(this + 0x28,in_x2 + 3);
  FUN_0068b624(this + 0x38,in_x2[0x14]);
  FUN_0068b624(this + 0x48,in_x2[0x15]);
  FUN_0067d75c(this + 0x68,in_x2 + 10);
  FUN_0065444c(this + 0x78,*(undefined1 *)((long)in_x2 + 0x4d));
                    /* try { // try from 0082c244 to 0082c24b has its CatchHandler @ 0082c440 */
  PasswordRequiredType::PasswordRequiredType(aPStack_a0,*(undefined4 *)(in_x2 + 0xc));
                    /* try { // try from 0082c24c to 0082c25b has its CatchHandler @ 0082c42c */
  FUN_0082e2ac(this + 0x88,aPStack_a0);
  FUN_012c2f94(aPStack_a0,&PTR_PTR_013c2220);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  FUN_006892a0(in_x2[0xd],this + 0x98);
  FUN_006892a0(in_x2[0xe],this + 0xa8);
  FUN_006892a0(in_x2[0xf],this + 0xb8);
  FUN_0067d75c(this + 200,in_x2 + 0x11);
  FUN_0067d75c(this + 0x58,in_x2 + 7);
  FUN_0067d75c(this + 0xd8,in_x2 + 5);
                    /* try { // try from 0082c2d4 to 0082c2db has its CatchHandler @ 0082c428 */
  role::UserRole::UserRole((UserRole *)aPStack_a0,*(undefined4 *)(in_x2 + 0x10));
                    /* try { // try from 0082c2e0 to 0082c2eb has its CatchHandler @ 0082c414 */
  FUN_0082e4d8(this + 0x148,aPStack_a0);
  FUN_012c2f94(aPStack_a0,&PTR_PTR_013c27c8);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  FUN_0068b624(this + 0xe8,in_x2[0x13]);
  FUN_0065444c(this + 0xf8,*(undefined1 *)(in_x2 + 9));
  FUN_0065444c(this + 0x118,*(undefined1 *)((long)in_x2 + 0x49));
  FUN_0065444c(this + 0x128,*(undefined1 *)((long)in_x2 + 0x4a));
  FUN_0065444c(this + 0x138,*(undefined1 *)((long)in_x2 + 0x4b));
  FUN_0065444c(this + 0x108,*(undefined1 *)((long)in_x2 + 0x4c));
                    /* try { // try from 0082c36c to 0082c373 has its CatchHandler @ 0082c410 */
  FUN_0082c484(aPStack_a0,in_x2 + 0x16);
                    /* try { // try from 0082c378 to 0082c383 has its CatchHandler @ 0082c3f4 */
  FUN_0082e914(this + 0x158,aPStack_a0);
  local_98 = &DAT_013a97e0;
  FUN_0126cb58(auStack_88);
                    /* try { // try from 0082c398 to 0082c39f has its CatchHandler @ 0082c3f0 */
  FUN_0082c634(aPStack_a0,in_x2 + 0x18);
                    /* try { // try from 0082c3a4 to 0082c3af has its CatchHandler @ 0082c3e0 */
  FUN_0082ed50(this + 0x168,aPStack_a0);
  local_98 = &DAT_013a97e0;
  FUN_0126cb58(auStack_88);
  return;
}

