// rea decompile_all
// name: FUN_00de606c
// address: 0xde606c
// body: available
// range: 0xde606c-0xde633b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00de626c) */
/* WARNING: Removing unreachable block (ram,0x00de6284) */

void FUN_00de606c(long *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  void *pvVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  void *local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined4 local_80;
  void *local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_50 = "Headers";
  local_48 = 7;
  lVar6 = FUN_0081a9b4(*param_3 + 0x10,&local_50);
  local_58 = 5;
  local_60 = "Event";
  lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_60);
  local_68 = 7;
  local_70 = "package";
  lVar6 = FUN_008ad5b4(lVar6 + 0x20,&local_70);
  pbVar9 = *(byte **)(lVar6 + 8);
  pbVar3 = (byte *)&DAT_002bc31a;
  if (pbVar9 != (byte *)0x0) {
    pbVar3 = pbVar9;
  }
  if (*(int *)(pbVar9 + -4) == 4) {
    bVar4 = pbVar3[3];
    uVar7 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar7 = (uint)bVar4;
    }
    if (uVar7 == 0x6b) {
      bVar4 = pbVar3[2];
      uVar7 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar7 = (uint)bVar4;
      }
      if (uVar7 == 0x6c) {
        bVar4 = pbVar3[1];
        uVar7 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar7 = (uint)bVar4;
        }
        if (uVar7 == 0x61) {
          bVar4 = *pbVar3;
          uVar7 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar7 = (uint)bVar4;
          }
          if (uVar7 == 0x74) {
            lVar6 = *param_1;
            uVar7 = *(uint *)(lVar6 + 0x914);
            iVar1 = (*(int *)(lVar6 + 0x910) - uVar7) + 0x80;
            iVar10 = (int)uVar7 % 0x80;
            iVar2 = 0x80 - iVar10;
            if (iVar1 <= 0x80 - iVar10) {
              iVar2 = iVar1;
            }
            uVar8 = uVar7;
            if ((iVar2 == 0) &&
               (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)
               ) {
              uVar8 = uVar7 - 0x80;
              *(undefined4 *)(lVar6 + 0x910) = 0;
              uVar7 = uVar7 - 1;
              if (-1 < (int)uVar8) {
                uVar7 = uVar8;
              }
              iVar10 = uVar8 - (uVar7 & 0xffffff80);
            }
            *(char **)(lVar6 + (long)iVar10 * 8 + 0x918) = "settings";
            *(uint *)(lVar6 + 0x914) = uVar8 + 1;
            if (*(char *)(lVar6 + 0x268) == '\0') {
              local_c0 = (void *)0x0;
            }
            else {
              local_88 = &DAT_002b22c9;
              local_80 = 3;
              local_98 = &DAT_002a28a6;
              local_90 = 2;
                    /* try { // try from 00de623c to 00de624f has its CatchHandler @ 00de6344 */
              FUN_00de3b24(&local_78,param_1,&local_88,&local_98,*param_3);
              local_c0 = local_78;
              local_78 = (void *)0x0;
              if ((int)param_1[5] == 0) {
                    /* try { // try from 00de62a0 to 00de62a3 has its CatchHandler @ 00de633c */
                FUN_0109f05c(param_1 + 9);
              }
            }
            if (local_c0 != (void *)0x0) goto LAB_00de62f4;
          }
        }
      }
    }
  }
  local_a8 = &DAT_002b22f0;
  local_a0 = 3;
  local_b8 = "Bad Event";
  local_b0 = 9;
                    /* try { // try from 00de62dc to 00de62ef has its CatchHandler @ 00de634c */
  FUN_00de3b24(&local_78,param_1,&local_a8,&local_b8,*param_3);
  local_c0 = local_78;
LAB_00de62f4:
                    /* try { // try from 00de6300 to 00de630b has its CatchHandler @ 00de6354 */
  FUN_00e34b38(param_1[0x14],param_2,&local_c0);
  pvVar5 = local_c0;
  if (local_c0 != (void *)0x0) {
    FUN_0122c6f4(local_c0);
    operator_delete(pvVar5);
  }
  return;
}

