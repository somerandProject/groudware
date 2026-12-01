// rea decompile_all
// name: FUN_009cfd20
// address: 0x9cfd20
// body: available
// range: 0x9cfd20-0x9cfdf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009cfd20(long param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  char *local_30;
  undefined4 local_28;
  
  FUN_0122c3d4(&local_60,*(undefined8 *)(*(long *)(param_1 + 0x90) + (long)param_2 * 8));
  local_30 = "accounts";
  local_28 = 8;
                    /* try { // try from 009cfd60 to 009cfd67 has its CatchHandler @ 009cfdf4 */
  lVar3 = FUN_0081a9b4(param_1 + 0x38,&local_30);
  puVar4 = *(undefined8 **)(*(long *)(lVar3 + 0x10) + (long)param_2 * 8);
  uVar1 = *puVar4;
  uVar2 = puVar4[1];
  *puVar4 = local_60;
  uVar5 = puVar4[2];
  uVar7 = puVar4[3];
  puVar4[1] = local_58;
  uVar6 = puVar4[4];
  puVar4[2] = local_50;
  *(undefined4 *)(puVar4 + 3) = (undefined4)local_48;
  *(undefined4 *)((long)puVar4 + 0x1c) = local_48._4_4_;
  uVar8 = puVar4[5];
  puVar4[4] = local_40;
  *(undefined4 *)(puVar4 + 5) = (undefined4)local_38;
  *(undefined4 *)((long)puVar4 + 0x2c) = local_38._4_4_;
  local_60 = uVar1;
  local_58 = uVar2;
  local_50 = uVar5;
  local_48 = uVar7;
  local_40 = uVar6;
  local_38 = uVar8;
  FUN_0122c6f4(&local_60);
  return;
}

