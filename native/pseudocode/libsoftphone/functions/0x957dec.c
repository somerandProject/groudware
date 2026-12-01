// rea decompile_all
// name: FUN_00957dec
// address: 0x957dec
// body: available
// range: 0x957dec-0x957fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00957dec(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte *local_70 [2];
  long local_60;
  int local_58;
  
  iVar8 = *(int *)(param_2 + 1);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar8 != 0) {
    puVar9 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)*param_2;
    }
                    /* try { // try from 00957e38 to 00957e4b has its CatchHandler @ 00957fe4 */
    FUN_0121c350(local_70,param_4,0,0x7fffffff);
    lVar4 = *(long *)(param_3 + 0x20);
    if (lVar4 != 0) {
      lVar5 = 0;
      do {
        pcVar1 = (char *)(lVar4 + lVar5);
        lVar5 = lVar5 + 3;
      } while (*pcVar1 != '\0');
      local_58 = (int)lVar5 + -3;
                    /* try { // try from 00957e70 to 00957e7b has its CatchHandler @ 00957fe0 */
      local_60 = lVar4;
      FUN_0121d03c(local_70,&local_60);
    }
    uVar10 = (uint)*local_70[0];
    pbVar7 = local_70[0];
    do {
      if (pbVar7[1] != 0) {
                    /* try { // try from 00957e90 to 00957e9b has its CatchHandler @ 00957fec */
        FUN_0121d138(param_1,pbVar7[1],1);
      }
      if ((0x30 < uVar10) && (iVar8 != 0)) {
        lVar4 = 0;
        do {
                    /* try { // try from 00957eb4 to 00957ebf has its CatchHandler @ 00957ff4 */
          FUN_0121d138(param_1,*(undefined1 *)((long)puVar9 + lVar4),1);
          iVar8 = iVar8 + -1;
          lVar4 = lVar4 + 1;
          if ((int)(uVar10 - 0x30) <= (int)lVar4) break;
        } while (iVar8 != 0);
        puVar9 = (undefined4 *)((long)puVar9 + lVar4);
      }
      if (pbVar7[2] != 0) {
                    /* try { // try from 00957ee4 to 00957eef has its CatchHandler @ 00957fec */
        FUN_0121d138(param_1,pbVar7[2],1);
      }
      if (iVar8 == 0) break;
      pbVar7 = pbVar7 + 3;
      uVar10 = (uint)*pbVar7;
    } while (uVar10 != 0);
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                    /* try { // try from 00957f08 to 00957f13 has its CatchHandler @ 00957ff0 */
      FUN_0121d138(param_1,*(undefined1 *)puVar9,1);
      puVar9 = (undefined4 *)((long)puVar9 + 1);
    }
    lVar4 = (long)*(int *)(param_1 + 1);
    puVar9 = &DAT_002bc31a;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)*param_1;
    }
    iVar8 = *(int *)(param_1 + 1) + 1;
    do {
      if (lVar4 == 0) {
        iVar8 = 0;
        break;
      }
      lVar5 = lVar4 + -1;
      lVar4 = lVar4 + -1;
      iVar8 = iVar8 + -1;
      uVar10 = (uint)*(byte *)((long)puVar9 + lVar5);
    } while ((uVar10 == 0x20) || (uVar10 - 9 < 5));
    puVar2 = (undefined8 *)FUN_0121d9a4(param_1,iVar8,0x7fffffff);
    uVar10 = *(uint *)(puVar2 + 1);
    puVar9 = &DAT_002bc31a;
    if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)*puVar2;
    }
    if (uVar10 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        uVar6 = (uint)*(byte *)((long)puVar9 + uVar3);
        if ((uVar6 != 0x20 && 3 < uVar6 - 9) && (uVar6 == 0x20 || uVar6 - 9 != 4))
        goto LAB_00957fb4;
        uVar3 = uVar3 + 1;
      } while (uVar10 != uVar3);
      uVar3 = (ulong)uVar10;
    }
LAB_00957fb4:
    FUN_0121d9a4(puVar2,0,uVar3);
    FUN_0121c4d4(local_70);
  }
  return;
}

