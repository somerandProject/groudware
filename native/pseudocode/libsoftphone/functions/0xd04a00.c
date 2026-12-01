// rea decompile_all
// name: FUN_00d04a00
// address: 0xd04a00
// body: available
// range: 0xd04a00-0xd04d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d04a00(long param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  byte *local_70;
  undefined8 local_68;
  long local_60;
  ulong local_58;
  undefined4 *local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined8 uStack_38;
  ulong local_18;
  
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  local_70 = (byte *)((long)&local_68 + 4);
  uStack_98 = param_2[1];
  local_a0 = *param_2;
  local_60 = 0;
  local_58 = 0;
  uStack_78 = 0;
  local_68 = 0;
                    /* try { // try from 00d04a38 to 00d04a47 has its CatchHandler @ 00d04d28 */
  FUN_01203f48(&local_40,&local_a0,param_1);
  local_90 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_90 = local_40;
  }
  local_88 = (undefined4)uStack_38;
                    /* try { // try from 00d04a68 to 00d04a73 has its CatchHandler @ 00d04d18 */
  uVar5 = FUN_0109fa80(&local_80,&local_90);
                    /* try { // try from 00d04a78 to 00d04a7f has its CatchHandler @ 00d04d10 */
  if (((uVar5 & 1) == 0) || (uVar5 = FUN_0109f680(&local_80), (uVar5 & 1) == 0)) {
LAB_00d04b4c:
    FUN_0121c4d4(&local_40);
  }
  else {
    pbVar14 = (byte *)&DAT_002bc31a;
    if (local_70 != (byte *)0x0) {
      pbVar14 = local_70;
    }
    if ((int)local_68 != 4) goto LAB_00d04b4c;
    bVar4 = pbVar14[3];
    uVar9 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar9 = (uint)bVar4;
    }
    if (uVar9 != 99) goto LAB_00d04b4c;
    bVar4 = pbVar14[2];
    uVar9 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar9 = (uint)bVar4;
    }
    if (uVar9 != 0x62) goto LAB_00d04b4c;
    bVar4 = pbVar14[1];
    uVar9 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar9 = (uint)bVar4;
    }
    if (uVar9 != 0x6c) goto LAB_00d04b4c;
    bVar4 = *pbVar14;
    uVar9 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar9 = (uint)bVar4;
    }
    if (uVar9 != 0x69) goto LAB_00d04b4c;
    FUN_0121c4d4(&local_40);
    if ((int)local_58 == 0) {
      uVar5 = 0;
LAB_00d04c9c:
      if (((int)uVar5 != (int)local_58) &&
         (lVar11 = *(long *)(local_60 + (long)(int)uVar5 * 8), lVar11 != 0)) {
        puVar12 = *(undefined4 **)(lVar11 + 8);
        local_50 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          local_50 = puVar12;
        }
        iStack_48 = puVar12[-1];
        local_18 = 0;
        uStack_38 = CONCAT44(uStack_44,iStack_48);
                    /* try { // try from 00d04cd0 to 00d04ce7 has its CatchHandler @ 00d04d0c */
        local_40 = local_50;
        uVar5 = FUN_01051e1c(&local_18,0xffffffff80000000,0x7fffffff,&local_40,&local_50);
        if ((((uVar5 & 1) != 0) && (iStack_48 == 0)) &&
           ((uVar5 = local_18, (int)local_18 == 0x14 || ((int)local_18 == 0x1e))))
        goto LAB_00d04bcc;
      }
    }
    else {
      uVar5 = 0;
      do {
        pbVar13 = (byte *)**(undefined8 **)(local_60 + uVar5 * 8);
        uVar9 = *(uint *)(pbVar13 + -4);
        pbVar14 = (byte *)&DAT_002bc31a;
        if (pbVar13 != (byte *)0x0) {
          pbVar14 = pbVar13;
        }
        uVar7 = uVar9;
        if (3 < (int)uVar9) {
          uVar7 = 4;
        }
        uVar6 = (ulong)uVar7;
        if (uVar7 == 0) {
LAB_00d04c00:
          pcVar1 = &DAT_002cdcd4;
          if (3 < (int)uVar9) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar9 != 4) {
            pcVar2 = pcVar1;
          }
          if (*pcVar2 == '\0') goto LAB_00d04c9c;
        }
        else {
          pbVar13 = &DAT_00278319;
          do {
            uVar6 = uVar6 - 1;
            bVar4 = *pbVar14;
            bVar3 = *pbVar13;
            uVar7 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar7 = (uint)bVar4;
            }
            uVar8 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar8 = (uint)bVar3;
            }
            pcVar1 = &DAT_002cdcd4;
            if (uVar8 <= uVar7) {
              pcVar1 = "\x01";
            }
            pcVar2 = "";
            if (uVar7 != uVar8) {
              pcVar2 = pcVar1;
            }
          } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar6 != 0));
          if (*pcVar2 == '\0') goto LAB_00d04c00;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != (local_58 & 0xffffffff));
    }
  }
  local_18 = 0;
  iStack_48 = *(int *)(param_1 + 0x268);
  local_50 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x260) != (undefined4 *)0x0) {
    local_50 = *(undefined4 **)(param_1 + 0x260);
  }
  uStack_38 = CONCAT44(uStack_44,iStack_48);
                    /* try { // try from 00d04b78 to 00d04b8f has its CatchHandler @ 00d04d14 */
  local_40 = local_50;
  uVar5 = FUN_01051e1c(&local_18,0xffffffff80000000,0x7fffffff,&local_40,&local_50);
  if (((uVar5 & 1) != 0) && (iStack_48 == 0)) {
    iVar10 = (int)local_18;
    uVar9 = iVar10 - 0x14U;
    if (iVar10 - 0x14U == 0 || iVar10 < 0x14) {
      uVar9 = 0x14 - iVar10;
    }
    uVar7 = iVar10 - 0x1eU;
    if (iVar10 - 0x1eU == 0 || iVar10 < 0x1e) {
      uVar7 = 0x1e - iVar10;
    }
    uVar5 = 0x14;
    if (uVar9 < uVar7) goto LAB_00d04bcc;
  }
  uVar5 = 0x1e;
LAB_00d04bcc:
  FUN_006a769c(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  return uVar5 & 0xffffffff;
}

