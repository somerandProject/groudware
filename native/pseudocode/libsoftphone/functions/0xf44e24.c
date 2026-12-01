// rea decompile_all
// name: FUN_00f44e24
// address: 0xf44e24
// body: available
// range: 0xf44e24-0xf44f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f44e24(undefined8 *param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00f44e58 to 00f44e5b has its CatchHandler @ 00f44f68 */
  iVar4 = FUN_00f4e830(*(undefined8 *)(param_2 + 0x40));
  if (0 < iVar4) {
    iVar7 = 0;
    while( true ) {
                    /* try { // try from 00f44ea8 to 00f44ebb has its CatchHandler @ 00f44fa0 */
      uVar5 = FUN_00f4e324(*(undefined8 *)(param_2 + 0x40),iVar7);
      FUN_00f4aa4c(local_68,uVar5,param_3);
      uVar1 = (ulong)(local_68[0] >> 1);
      pvVar2 = (void *)((ulong)local_68 | 1);
      if ((local_68[0] & 1) != 0) {
        uVar1 = local_60;
        pvVar2 = local_58;
      }
                    /* try { // try from 00f44ed4 to 00f44edb has its CatchHandler @ 00f44f70 */
      FUN_00f1cf34(param_1,pvVar2,uVar1);
      if ((local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      iVar7 = iVar7 + 1;
      if (iVar4 == iVar7) break;
      if (iVar7 != 0) {
                    /* try { // try from 00f44e94 to 00f44ea3 has its CatchHandler @ 00f44f6c */
        FUN_00f1cf34(param_1,&DAT_0027a833,1);
      }
    }
  }
  if (*(long *)(param_2 + 0x10) != 0) {
                    /* try { // try from 00f44ef8 to 00f44f4b has its CatchHandler @ 00f44f68 */
    uVar5 = FUN_00f1cf34(param_1," into ",6);
    lVar6 = *(long *)(param_2 + 0x10);
    uVar1 = (ulong)(*(byte *)(lVar6 + 8) >> 1);
    lVar3 = lVar6 + 9;
    if ((*(byte *)(lVar6 + 8) & 1) != 0) {
      uVar1 = *(ulong *)(lVar6 + 0x10);
      lVar3 = *(long *)(lVar6 + 0x18);
    }
    FUN_00f1cf34(uVar5,lVar3,uVar1);
  }
  if (*(char *)(param_2 + 0x19) != '\0') {
    FUN_00f1cf34(param_1," [optimize]",0xb);
  }
  return;
}

