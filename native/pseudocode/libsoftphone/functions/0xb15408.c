// rea decompile_all
// name: FUN_00b15408
// address: 0xb15408
// body: available
// range: 0xb15408-0xb15537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b15408(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_013f4068;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  puVar5 = param_1 + 7;
  *puVar5 = (undefined1 *)((long)param_1 + 0x44);
  lVar1 = *param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 0x14) = 0;
  puVar2 = param_1 + 1;
  *puVar2 = (undefined1 *)((long)param_1 + 0x14);
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  puVar3 = param_1 + 3;
  *puVar3 = (undefined1 *)((long)param_1 + 0x24);
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  puVar4 = param_1 + 5;
  *puVar4 = (undefined1 *)((long)param_1 + 0x34);
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  puVar6 = param_1 + 9;
  *puVar6 = (undefined1 *)((long)param_1 + 0x54);
  *(undefined1 *)((long)param_1 + 100) = 0;
  puVar7 = param_1 + 0xb;
  *puVar7 = (undefined1 *)((long)param_1 + 100);
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((long)param_1 + 0x74) = 0;
  puVar8 = param_1 + 0xd;
  *puVar8 = (undefined1 *)((long)param_1 + 0x74);
                    /* try { // try from 00b154c4 to 00b1551f has its CatchHandler @ 00b15538 */
  (**(code **)(lVar1 + 0x10))(param_2,puVar2,puVar3,puVar4,puVar5,puVar6,puVar7,puVar8);
  FUN_010f008c(puVar2);
  FUN_010f008c(puVar3);
  FUN_010f008c(puVar4);
  FUN_010f008c(puVar5);
  FUN_010f008c(puVar6);
  FUN_010f008c(puVar7);
  FUN_010f008c(puVar8);
  return;
}

