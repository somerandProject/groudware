// rea decompile_all
// name: cz::acrobits::softphone::chime::data::FieldChange::FieldChange
// address: 0x835038
// body: available
// range: 0x835038-0x8351fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::data::FieldChange::FieldChange(Softphone::Conferencing::FieldChange
   const&) */

void __thiscall
cz::acrobits::softphone::chime::data::FieldChange::FieldChange
          (FieldChange *this,FieldChange *param_1)

{
  FieldChange *pFVar1;
  undefined **local_100;
  undefined **local_f8;
  undefined8 *local_f0;
  undefined **local_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [40];
  undefined8 *local_b0;
  undefined1 auStack_a0 [16];
  undefined **local_90;
  undefined8 local_88;
  undefined1 auStack_80 [8];
  long local_78;
  undefined **local_70;
  undefined8 uStack_68;
  
  local_f0 = &DAT_014a2be8;
  local_e8 = &PTR_FUN_013a97c0;
  uStack_e0 = 0;
  local_70 = &PTR_FUN_013a97c0;
  uStack_68 = 0;
  FUN_0126cb58(&local_70);
  local_100 = &PTR_LAB_013aba80;
  local_f8 = &PTR_LAB_013abaa8;
                    /* try { // try from 008350a0 to 008350af has its CatchHandler @ 00835264 */
  FUN_012937a8(auStack_d8,param_1 + 0x10,&local_100);
                    /* try { // try from 008350b0 to 008350cb has its CatchHandler @ 00835244 */
  FUN_0083528c(&local_90,&DAT_014505f8,param_1,auStack_d8);
  *(long *)(this + 0x40) = local_78;
  *(undefined8 **)(this + 0x28) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x30) = local_88;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_90 = (undefined **)&DAT_013a97e0;
  *(undefined ***)(this + 0x38) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_80);
  local_b0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a0);
  local_f8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_e8);
  *(undefined8 **)(this + 0x10) = &DAT_01450648;
  pFVar1 = this + 0x28;
  *(undefined ***)pFVar1 = &PTR_LAB_013c2e90;
  *(undefined ***)this = &PTR_LAB_013c2e68;
  *(FieldChange **)(this + 8) = pFVar1;
  *(FieldChange **)(this + 0x18) = pFVar1;
  *(undefined8 **)(this + 0x20) = &DAT_01450690;
                    /* try { // try from 00835174 to 0083517b has its CatchHandler @ 00835230 */
  FUN_0067d75c(this + 8,param_1);
  local_90 = &PTR_FUN_013a97c0;
  local_88 = 0;
  local_e8 = &PTR_FUN_013a97c0;
  uStack_e0 = 0;
  local_f0 = &DAT_014a2be8;
  FUN_0126cb58(&local_90);
  local_100 = &PTR_LAB_013aba80;
  local_f8 = &PTR_LAB_013abaa8;
                    /* try { // try from 0083519c to 008351ab has its CatchHandler @ 00835214 */
  FUN_012937a8(auStack_d8,param_1 + 0x10,&local_100);
                    /* try { // try from 008351ac to 008351bb has its CatchHandler @ 008351fc */
  FUN_00835d20(this + 0x18,auStack_d8);
  local_b0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a0);
  local_f8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_e8);
  return;
}

