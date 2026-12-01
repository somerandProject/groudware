// rea decompile_all
// name: cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsHandler::construct
// address: 0x87ef10
// body: available
// range: 0x87ef10-0x87efff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsHandler::construct(cz::acrobits::ali::Xml)
    */

void __thiscall
cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsHandler::construct
          (BroadsoftCallLogsHandler *this,undefined8 param_2)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  char *local_40;
  undefined8 local_38;
  
  local_38 = CONCAT44(local_38._4_4_,0x6f);
  local_40 = 
  "*account[broadsoft.url]*/com.broadsoft.xsi-actions/v2.0/user/%account[broadsoft.username]%/directories/CallLogs"
  ;
  FUN_0121c414(&local_50,&local_40);
  local_40 = (char *)0x0;
  local_38 = 0;
  local_70 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_70 = local_50;
  }
  local_68 = local_48;
                    /* try { // try from 0087ef70 to 0087ef93 has its CatchHandler @ 0087f038 */
  uVar1 = FUN_012a1534(param_2);
  FUN_00bb8870(&local_60,1,1,&local_70,uVar1,&local_40);
                    /* try { // try from 0087ef94 to 0087ef9b has its CatchHandler @ 0087f028 */
  pvVar2 = operator_new(0x40);
  local_80 = &DAT_002bc31a;
  if (local_60 != (undefined4 *)0x0) {
    local_80 = local_60;
  }
  local_78 = local_58;
                    /* try { // try from 0087efb8 to 0087efbf has its CatchHandler @ 0087f018 */
  FUN_00935148(pvVar2,&local_80);
                    /* try { // try from 0087efc0 to 0087efd3 has its CatchHandler @ 0087f000 */
  FUN_012a1420(this,pvVar2,&LAB_00881254);
  FUN_0121c4d4(&local_60);
  FUN_007f4930(&local_40);
  FUN_0121c4d4(&local_50);
  return;
}

