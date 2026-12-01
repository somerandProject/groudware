// rea decompile_all
// name: cz::acrobits::softphone::content::SoftphoneGuiContext::decryptConfigurations
// address: 0x876050
// body: available
// range: 0x876050-0x8762e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::content::SoftphoneGuiContext::decryptConfigurations(ali::string const&,
   cz::acrobits::libsoftphone::callback::ConfigCallback const&) */

void __thiscall
cz::acrobits::softphone::content::SoftphoneGuiContext::decryptConfigurations
          (SoftphoneGuiContext *this,string *param_1,ConfigCallback *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined **local_1d0;
  long local_1c8;
  undefined1 *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined7 uStack_198;
  undefined1 local_191;
  undefined7 uStack_190;
  long *local_188;
  undefined **local_178;
  undefined **local_170;
  undefined8 local_168;
  undefined **local_160;
  long local_158;
  undefined1 *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 uStack_120;
  long *local_118;
  undefined **local_108;
  undefined **local_100;
  undefined8 local_f8;
  undefined **local_f0;
  long local_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined **local_d0;
  undefined **local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  long local_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined **local_98;
  undefined **local_90;
  undefined8 local_88;
  undefined **local_80;
  long local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  
  lVar2 = *(long *)param_2;
  lVar1 = *(long *)(lVar2 + -0x18);
  local_168 = *(undefined8 *)(param_2 + lVar1 + 8);
  local_158 = *(long *)(param_2 + lVar1 + 0x18);
  if (local_158 != 0) {
    *(int *)(local_158 + 4) = *(int *)(local_158 + 4) + 1;
  }
  local_a8 = &LAB_0066f3c4;
  uStack_a0 = 0;
  local_d0 = &PTR_LAB_013ab880;
  local_c8 = &PTR_LAB_013ab8a8;
  local_b8 = &PTR_FUN_013a97c0;
  lVar1 = *(long *)(lVar2 + -0x18);
  uVar4 = *(undefined8 *)(param_2 + lVar1 + 8);
  lVar1 = *(long *)(param_2 + lVar1 + 0x18);
  if (lVar1 != 0) {
    *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + 1;
  }
  local_f0 = &PTR_FUN_013a97c0;
  local_108 = &PTR_LAB_013ab880;
  local_100 = &PTR_LAB_013ab8a8;
  local_e0 = &LAB_0066f510;
  uStack_d8 = 0;
  plVar3 = *(long **)(DAT_014693a0 + 0x718);
  if (local_158 != 0) {
    *(int *)(local_158 + 4) = *(int *)(local_158 + 4) + 1;
  }
  local_150 = &LAB_0066f3c4;
  uStack_148 = 0;
  local_118 = (long *)0x0;
  local_178 = &PTR_LAB_013ab880;
  local_170 = &PTR_LAB_013ab8a8;
  local_160 = &PTR_FUN_013a97c0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  local_121 = 0;
  uStack_120 = 0;
  if (local_158 != 0) {
    *(int *)(local_158 + 4) = *(int *)(local_158 + 4) + 1;
  }
  local_98 = &PTR_LAB_013ab880;
  local_90 = &PTR_LAB_013ab8a8;
  local_80 = &PTR_FUN_013a97c0;
  local_70 = &LAB_0066f3c4;
  uStack_68 = 0;
                    /* try { // try from 00876184 to 00876193 has its CatchHandler @ 00876334 */
  local_f8 = uVar4;
  local_e8 = lVar1;
  local_c0 = local_168;
  local_b0 = local_158;
  local_88 = local_168;
  local_78 = local_158;
  FUN_0087c624(&local_140,&local_98);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
  if (lVar1 != 0) {
    *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + 1;
  }
  local_1c0 = &LAB_0066f510;
  uStack_1b8 = 0;
  local_188 = (long *)0x0;
  local_1d0 = &PTR_FUN_013a97c0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  local_191 = 0;
  uStack_190 = 0;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + 1;
  }
  local_98 = &PTR_LAB_013ab880;
  local_90 = &PTR_LAB_013ab8a8;
  local_80 = &PTR_FUN_013a97c0;
  local_70 = &LAB_0066f510;
  uStack_68 = 0;
                    /* try { // try from 00876210 to 0087621f has its CatchHandler @ 00876300 */
  local_1c8 = lVar1;
  local_88 = uVar4;
  local_78 = lVar1;
  FUN_0087c624(&local_1b0,&local_98);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
                    /* try { // try from 00876238 to 0087624b has its CatchHandler @ 008762f0 */
  (**(code **)(*plVar3 + 0x20))(plVar3,param_1,&local_140,&local_1b0);
  if (local_188 != (long *)0x0) {
                    /* try { // try from 0087625c to 00876263 has its CatchHandler @ 008762ec */
    (**(code **)(*local_188 + 0x18))(local_188,&local_1b0);
    local_188 = (long *)0x0;
  }
  FUN_0126cb58(&local_1d0);
  if (local_118 != (long *)0x0) {
                    /* try { // try from 0087628c to 00876293 has its CatchHandler @ 008762e8 */
    (**(code **)(*local_118 + 0x18))(local_118,&local_140);
    local_118 = (long *)0x0;
  }
  local_170 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_160);
  local_100 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_f0);
  local_c8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b8);
  return;
}

