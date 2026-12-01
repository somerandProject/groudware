// rea decompile_all
// name: FUN_009573a4
// address: 0x9573a4
// body: available
// range: 0x9573a4-0x9574df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009573a4(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  long lVar6;
  byte *pbVar7;
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_013cf188;
  FUN_01219dd0(puVar1,0x58,0x100);
  param_1[5] = param_2;
                    /* try { // try from 009573f4 to 009573ff has its CatchHandler @ 009574e4 */
  FUN_00957508(param_1 + 6,param_3);
                    /* try { // try from 00957400 to 00957407 has its CatchHandler @ 009574e0 */
  puVar3 = (undefined8 *)FUN_01219e6c(puVar1);
  ppuVar5 = &PTR_DAT_0140f768;
  puVar3[10] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3[9] = 0;
  puVar3[8] = 0;
  pbVar7 = PTR_DAT_0140f768;
  param_1[1] = puVar3;
  if (pbVar7 == (undefined *)0x0) {
    return;
  }
  lVar6 = 0;
  bVar2 = *pbVar7;
  if (bVar2 == 0) goto LAB_009574a0;
  do {
    puVar4 = puVar3;
    do {
      pbVar7 = pbVar7 + 1;
      if (bVar2 - 0x3a < 0xfffffff6) goto LAB_009574a4;
      puVar3 = (undefined8 *)puVar4[(ulong)bVar2 - 0x30];
      if (puVar3 == (undefined8 *)0x0) {
                    /* try { // try from 00957478 to 0095747f has its CatchHandler @ 009574ec */
        puVar3 = (undefined8 *)FUN_01219e6c(puVar1);
        puVar3[10] = 0;
        puVar3[1] = 0;
        *puVar3 = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        puVar3[5] = 0;
        puVar3[4] = 0;
        puVar3[7] = 0;
        puVar3[6] = 0;
        puVar3[9] = 0;
        puVar3[8] = 0;
        puVar4[(ulong)bVar2 - 0x30] = puVar3;
      }
      bVar2 = *pbVar7;
      puVar4 = puVar3;
    } while (bVar2 != 0);
LAB_009574a0:
    do {
      puVar3[10] = ppuVar5;
LAB_009574a4:
      lVar6 = lVar6 + 1;
      ppuVar5 = &PTR_DAT_0140f768 + lVar6 * 5;
      pbVar7 = *ppuVar5;
      if (pbVar7 == (byte *)0x0) {
        return;
      }
      puVar3 = (undefined8 *)param_1[1];
      bVar2 = *pbVar7;
    } while (bVar2 == 0);
  } while( true );
}

