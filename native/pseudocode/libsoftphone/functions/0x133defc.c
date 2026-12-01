// rea decompile_all
// name: FUN_0133defc
// address: 0x133defc
// body: available
// range: 0x133defc-0x133e02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x133e028 to 0x13368c4 FUN_013368c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133defc(undefined8 param_1,void *param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  float *pfVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  memset(param_2,0,0x1000);
  lVar2 = 0;
  if (((void *)(param_3 + 0x4acU) <= param_2 || (long)param_2 + 0x454U <= param_3 + 0x280U) &&
     ((void *)(param_4 + 0x4acU) <= param_2 || (long)param_2 + 0x454U <= param_4 + 0x280U)) {
    lVar4 = 0;
    pfVar3 = (float *)((long)param_2 + 0x10);
    lVar2 = 0x88;
    do {
      puVar1 = (undefined8 *)(param_3 + 0x280 + lVar4);
      uVar7 = puVar1[1];
      uVar6 = *puVar1;
      puVar1 = (undefined8 *)(param_4 + 0x280 + lVar4);
      uVar9 = puVar1[1];
      uVar8 = *puVar1;
      lVar4 = lVar4 + 0x10;
      pfVar5 = pfVar3 + 2;
      pfVar3[-4] = (float)uVar6 * (float)uVar8;
      pfVar3[-2] = (float)((ulong)uVar6 >> 0x20) * (float)((ulong)uVar8 >> 0x20);
      *pfVar3 = (float)uVar7 * (float)uVar9;
      pfVar3 = pfVar3 + 8;
      *pfVar5 = (float)((ulong)uVar7 >> 0x20) * (float)((ulong)uVar9 >> 0x20);
    } while (lVar4 != 0x220);
  }
  lVar4 = lVar2 * 4 + 0x280;
  lVar2 = lVar2 << 3;
  pfVar3 = (float *)(param_4 + lVar4);
  pfVar5 = (float *)(param_3 + lVar4);
  do {
    *(float *)((long)param_2 + lVar2) = *pfVar5 * *pfVar3;
    lVar2 = lVar2 + 8;
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar5 + 1;
  } while (lVar2 != 0x458);
  lVar2 = 0xba8;
  pfVar3 = (float *)(param_4 + 0x54);
  pfVar5 = (float *)(param_3 + 0x54);
  do {
    *(float *)((long)param_2 + lVar2) = *pfVar5 * *pfVar3;
    lVar2 = lVar2 + 8;
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar5 + 1;
  } while (lVar2 != 0x1000);
  FUN_013368c4(param_1,param_2);
  return;
}

