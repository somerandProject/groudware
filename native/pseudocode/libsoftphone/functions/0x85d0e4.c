// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::observeUpdates
// address: 0x85d0e4
// body: available
// range: 0x85d0e4-0x85d44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::observeUpdates(cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarObserver
   const&) */

void __thiscall
cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::observeUpdates
          (ExternalCalendarProvider *this,ExternalCalendarObserver *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined **local_220;
  long local_218;
  code *local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined7 uStack_1e8;
  undefined1 local_1e1;
  undefined7 uStack_1e0;
  long *local_1d8;
  undefined **local_1c8;
  undefined **local_1c0;
  undefined8 local_1b8;
  undefined **local_1b0;
  long local_1a8;
  code *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined7 uStack_178;
  undefined1 local_171;
  undefined7 uStack_170;
  long *local_168;
  undefined1 auStack_160 [16];
  undefined **local_150;
  undefined **local_148;
  undefined8 local_140;
  undefined **local_138;
  long local_130;
  code *local_128;
  undefined8 uStack_120;
  undefined **local_118;
  undefined **local_110;
  undefined8 local_108;
  undefined **local_100;
  long local_f8;
  code *local_f0;
  undefined8 uStack_e8;
  undefined **local_e0;
  undefined **local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  long local_c0;
  code *local_b8;
  undefined8 uStack_b0;
  undefined **local_a8;
  undefined **local_a0;
  undefined8 local_98;
  undefined **local_90;
  long local_88;
  code *local_80;
  undefined8 uStack_78;
  
  lVar1 = *(long *)param_1;
  uVar5 = *(undefined8 *)(param_1 + *(long *)(lVar1 + -0x18) + 8);
  lVar2 = *(long *)(param_1 + *(long *)(lVar1 + -0x18) + 0x18);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
  }
  local_f0 = ExternalCalendarObserver::onEventsUpdated;
  uStack_e8 = 0;
  local_118 = &PTR_LAB_013c46a8;
  local_110 = &PTR_LAB_013c46d0;
  local_100 = &PTR_FUN_013a97c0;
  uVar4 = *(undefined8 *)(param_1 + *(long *)(lVar1 + -0x18) + 8);
  lVar3 = *(long *)(param_1 + *(long *)(lVar1 + -0x18) + 0x18);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_150 = &PTR_LAB_013c46a8;
  local_148 = &PTR_LAB_013c46d0;
  local_138 = &PTR_FUN_013a97c0;
  local_128 = ExternalCalendarObserver::onStateChanged;
  uStack_120 = 0;
  lVar6 = *(long *)(DAT_014693a0 + 0x9d0);
                    /* try { // try from 0085d1b8 to 0085d1bf has its CatchHandler @ 0085d53c */
  local_140 = uVar4;
  local_130 = lVar3;
  local_108 = uVar5;
  local_f8 = lVar2;
  FUN_012cac24(auStack_160,param_1 + *(long *)(lVar1 + -0x18));
  if (lVar2 != 0) {
    *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
  }
  local_1a0 = ExternalCalendarObserver::onEventsUpdated;
  uStack_198 = 0;
  local_168 = (long *)0x0;
  local_1c8 = &PTR_LAB_013c46a8;
  local_1c0 = &PTR_LAB_013c46d0;
  local_1b0 = &PTR_FUN_013a97c0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  local_171 = 0;
  uStack_170 = 0;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
  }
  local_e0 = &PTR_LAB_013c46a8;
  local_d8 = &PTR_LAB_013c46d0;
  local_c8 = &PTR_FUN_013a97c0;
  local_b8 = ExternalCalendarObserver::onEventsUpdated;
  uStack_b0 = 0;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
  }
  local_80 = ExternalCalendarObserver::onEventsUpdated;
  uStack_78 = 0;
  local_a8 = &PTR_LAB_013c46a8;
  local_a0 = &PTR_LAB_013c46d0;
  local_90 = &PTR_FUN_013a97c0;
                    /* try { // try from 0085d258 to 0085d263 has its CatchHandler @ 0085d4b8 */
  local_1b8 = uVar5;
  local_1a8 = lVar2;
  local_d0 = uVar5;
  local_c0 = lVar2;
  local_98 = uVar5;
  local_88 = lVar2;
  local_168 = (long *)FUN_00862ff0(&local_a8);
  local_a0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_90);
  local_d8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c8);
                    /* try { // try from 0085d298 to 0085d2a3 has its CatchHandler @ 0085d4a8 */
  FUN_0085dfa0(lVar6 + 0x18,auStack_160,&local_190);
  if (local_168 != (long *)0x0) {
                    /* try { // try from 0085d2b4 to 0085d2bb has its CatchHandler @ 0085d454 */
    (**(code **)(*local_168 + 0x18))(local_168,&local_190);
    local_168 = (long *)0x0;
  }
  local_1c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1b0);
  FUN_0121c4d4(auStack_160);
  lVar1 = *(long *)(DAT_014693a0 + 0x9d0);
                    /* try { // try from 0085d2f8 to 0085d2ff has its CatchHandler @ 0085d4a0 */
  FUN_012cac24(auStack_160,param_1 + *(long *)(*(long *)param_1 + -0x18));
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_210 = ExternalCalendarObserver::onStateChanged;
  uStack_208 = 0;
  local_1d8 = (long *)0x0;
  local_220 = &PTR_FUN_013a97c0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  local_1e1 = 0;
  uStack_1e0 = 0;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_e0 = &PTR_LAB_013c46a8;
  local_d8 = &PTR_LAB_013c46d0;
  local_c8 = &PTR_FUN_013a97c0;
  local_b8 = ExternalCalendarObserver::onStateChanged;
  uStack_b0 = 0;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_80 = ExternalCalendarObserver::onStateChanged;
  uStack_78 = 0;
  local_a8 = &PTR_LAB_013c46a8;
  local_a0 = &PTR_LAB_013c46d0;
  local_90 = &PTR_FUN_013a97c0;
                    /* try { // try from 0085d394 to 0085d39f has its CatchHandler @ 0085d468 */
  local_218 = lVar3;
  local_d0 = uVar4;
  local_c0 = lVar3;
  local_98 = uVar4;
  local_88 = lVar3;
  local_1d8 = (long *)FUN_00863420(&local_a8);
  local_a0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_90);
  local_d8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c8);
                    /* try { // try from 0085d3cc to 0085d3d7 has its CatchHandler @ 0085d458 */
  FUN_0085e9b0(lVar1 + 0x28,auStack_160,&local_200);
  if (local_1d8 != (long *)0x0) {
                    /* try { // try from 0085d3e8 to 0085d3ef has its CatchHandler @ 0085d450 */
    (**(code **)(*local_1d8 + 0x18))(local_1d8,&local_200);
    local_1d8 = (long *)0x0;
  }
  FUN_0126cb58(&local_220);
  FUN_0121c4d4(auStack_160);
  local_148 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_138);
  local_110 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_100);
  return;
}

