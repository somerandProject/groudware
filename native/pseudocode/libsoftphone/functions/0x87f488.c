// rea decompile_all
// name: cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsHandler::deleteCallLog
// address: 0x87f488
// body: available
// range: 0x87f488-0x87f68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsHandler::deleteCallLog(ali::string
   const&, cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type const&,
   cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsCallback) */

undefined4 __thiscall
cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsHandler::deleteCallLog
          (undefined8 param_1_00,undefined8 *param_1,undefined8 param_2,long *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined **local_170;
  long local_168;
  code *local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined7 uStack_138;
  undefined1 local_131;
  undefined7 uStack_130;
  long *local_128;
  undefined4 *local_118;
  undefined4 local_110;
  undefined **local_108;
  undefined **local_100;
  undefined8 local_f8;
  undefined **local_f0;
  long local_e8;
  code *local_e0;
  undefined8 uStack_d8;
  undefined **local_d0;
  undefined **local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  long local_b0;
  code *local_a8;
  undefined8 uStack_a0;
  undefined **local_98;
  undefined **local_90;
  undefined8 local_88;
  undefined **local_80;
  long local_78;
  code *local_70;
  undefined8 uStack_68;
  
  uVar4 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  lVar3 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_e0 = BroadsoftCallLogsCallback::onDeleteCallLogs;
  uStack_d8 = 0;
  local_108 = &PTR_LAB_013c5d88;
  local_100 = &PTR_LAB_013c5db0;
  local_f0 = &PTR_FUN_013a97c0;
  local_f8 = uVar4;
  local_e8 = lVar3;
                    /* try { // try from 0087f50c to 0087f53b has its CatchHandler @ 0087f6ec */
  uVar2 = FUN_012a15a4();
  local_118 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_118 = (undefined4 *)*param_1;
  }
  local_110 = *(undefined4 *)(param_1 + 1);
  uVar1 = FUN_0087f2b0(param_2);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_160 = BroadsoftCallLogsCallback::onDeleteCallLogs;
  uStack_158 = 0;
  local_128 = (long *)0x0;
  local_170 = &PTR_FUN_013a97c0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  local_131 = 0;
  uStack_130 = 0;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_d0 = &PTR_LAB_013c5d88;
  local_c8 = &PTR_LAB_013c5db0;
  local_b8 = &PTR_FUN_013a97c0;
  local_a8 = BroadsoftCallLogsCallback::onDeleteCallLogs;
  uStack_a0 = 0;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_70 = BroadsoftCallLogsCallback::onDeleteCallLogs;
  uStack_68 = 0;
  local_98 = &PTR_LAB_013c5d88;
  local_90 = &PTR_LAB_013c5db0;
  local_80 = &PTR_FUN_013a97c0;
                    /* try { // try from 0087f5d4 to 0087f5df has its CatchHandler @ 0087f6a0 */
  local_168 = lVar3;
  local_c0 = uVar4;
  local_b0 = lVar3;
  local_88 = uVar4;
  local_78 = lVar3;
  local_128 = (long *)FUN_00882124(&local_98);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
  local_c8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b8);
                    /* try { // try from 0087f614 to 0087f623 has its CatchHandler @ 0087f690 */
  uVar1 = FUN_00935404(uVar2,&local_118,uVar1,&local_150);
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0087f638 to 0087f63f has its CatchHandler @ 0087f68c */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  FUN_0126cb58(&local_170);
  local_100 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_f0);
  return uVar1;
}

