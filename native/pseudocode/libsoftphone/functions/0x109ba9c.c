// rea decompile_all
// name: FUN_0109ba9c
// address: 0x109ba9c
// body: available
// range: 0x109ba9c-0x109bcdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0109ba9c(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined4 **ppuVar5;
  undefined4 *puVar6;
  ulong uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined8 *local_98;
  int local_90;
  undefined4 *local_88;
  int local_80;
  undefined4 *local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  
  puVar6 = (undefined4 *)*param_2;
  iVar2 = *(int *)(param_2 + 1);
  iVar8 = 0;
  uVar7 = (ulong)iVar2;
  puVar1 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    puVar1 = puVar6;
  }
  if (iVar2 != 0) {
    pbVar9 = (byte *)(uVar7 + (long)puVar1);
    iVar10 = iVar2;
    do {
      pbVar9 = pbVar9 + -1;
      bVar3 = *pbVar9;
      if ((0x5e < bVar3 - 0x20) &&
         ((0x20 < bVar3 || ((1L << ((ulong)bVar3 & 0x3f) & 0x100002600U) == 0)))) {
        iVar8 = iVar8 + 1;
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if ((iVar2 - iVar8 < 4) || (0.75 < (double)iVar8 / (double)iVar2)) {
    local_70 = (undefined4 *)((long)&local_68 + 4);
    local_68 = 0;
    local_60 = (undefined4 *)&DAT_002ad897;
    local_58 = 1;
                    /* try { // try from 0109bb84 to 0109bb9b has its CatchHandler @ 0109bce4 */
    local_88 = puVar1;
    local_80 = iVar2;
    FUN_0108e1d8(&local_70,&local_88,0x40,&local_60,0);
    FUN_0121c688(param_2,&local_70);
    ppuVar5 = &local_70;
  }
  else {
    local_58 = 0;
    local_60 = (undefined4 *)local_54;
    local_54[0] = 0;
    if (iVar2 != 0) {
      puVar11 = (undefined8 *)((ulong)&local_88 | 4);
      while( true ) {
        uVar7 = uVar7 - 1;
        bVar3 = *(byte *)((long)puVar6 + uVar7);
        if ((0x5e < bVar3 - 0x20) &&
           ((0x20 < bVar3 || ((1L << ((ulong)bVar3 & 0x3f) & 0x100002600U) == 0)))) {
          *puVar11 = 0;
          puVar11[1] = 0;
          *(undefined1 *)(puVar11 + 2) = 0;
          local_88 = (undefined4 *)CONCAT44(local_88._4_4_,1);
                    /* try { // try from 0109bc24 to 0109bc2b has its CatchHandler @ 0109bce0 */
          FUN_0104fc7c(&local_88);
                    /* try { // try from 0109bc2c to 0109bc4b has its CatchHandler @ 0109bcf4 */
          uVar4 = FUN_0121cec8(&local_60,0x3c,1);
          uVar4 = FUN_0121d138(uVar4,0x30,3 - (int)local_88);
          local_90 = (int)local_88 + -1;
                    /* try { // try from 0109bc5c to 0109bc6f has its CatchHandler @ 0109bcf0 */
          local_98 = puVar11;
          uVar4 = FUN_0121d03c(uVar4,&local_98);
          FUN_0121d138(uVar4,0x3e,1);
          local_a8 = &DAT_002bc31a;
          if (local_60 != (undefined4 *)0x0) {
            local_a8 = local_60;
          }
          local_a0 = local_58;
                    /* try { // try from 0109bc88 to 0109bc9b has its CatchHandler @ 0109bcf4 */
          FUN_0121d1b8(param_2,uVar7 & 0xffffffff,1,&local_a8);
        }
        if ((int)uVar7 == 0) break;
        puVar6 = (undefined4 *)*param_2;
      }
    }
    ppuVar5 = &local_60;
  }
  FUN_0121c4d4(ppuVar5);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,param_2);
  return;
}

