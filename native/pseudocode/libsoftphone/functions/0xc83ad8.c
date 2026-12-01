// rea decompile_all
// name: FUN_00c83ad8
// address: 0xc83ad8
// body: available
// range: 0xc83ad8-0xc83c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c83ad8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  char *local_80;
  undefined4 local_78;
  long local_70 [2];
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  int local_48;
  
  FUN_009bdf54(local_70,param_3);
  local_78 = 7;
  local_80 = "node_id";
                    /* try { // try from 00c83b18 to 00c83b6b has its CatchHandler @ 00c83c24 */
  iVar2 = FUN_0070c664(local_70,&local_80);
  local_70[0] = local_70[0] + (long)iVar2 * 0x28;
  puVar4 = (undefined8 *)(local_70[0] + 0x18);
  if (*(int *)(local_70[0] + 0x10) != 1) {
    puVar4 = (undefined8 *)0x0;
  }
  local_48 = *(int *)(puVar4 + 1);
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*puVar4;
  }
  FUN_0121c414(auStack_60,&local_50);
  uVar3 = FUN_006772d4(local_70);
                    /* try { // try from 00c83b74 to 00c83b83 has its CatchHandler @ 00c83c1c */
  FUN_00c83c54(&local_50,uVar3,auStack_60,param_2);
                    /* try { // try from 00c83b84 to 00c83b8b has its CatchHandler @ 00c83c18 */
  puVar4 = (undefined8 *)FUN_009bf064(param_3);
  if (*(int *)(puVar4 + 1) != 0) {
    piVar6 = (int *)*puVar4;
    piVar7 = piVar6 + (long)*(int *)(puVar4 + 1) * 6;
    do {
      if (local_48 != 0) {
        puVar8 = local_50 + (long)local_48 * 10;
        puVar5 = local_50;
        do {
          piVar1 = piVar6 + 2;
          if (*piVar6 != 3) {
            piVar1 = (int *)0x0;
          }
                    /* try { // try from 00c83bd8 to 00c83bdf has its CatchHandler @ 00c83c38 */
          FUN_00949094(piVar1,puVar5,puVar5 + 4);
          puVar5 = puVar5 + 10;
        } while (puVar5 != puVar8);
      }
      piVar6 = piVar6 + 6;
    } while (piVar6 != piVar7);
  }
  FUN_006772d4(&local_50);
  FUN_0121c4d4(auStack_60);
  return;
}

