// rea decompile_all
// name: FUN_00cf0fb8
// address: 0xcf0fb8
// body: available
// range: 0xcf0fb8-0xcf134b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf0fb8(undefined8 *param_1,long param_2,long *param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  long *plVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *local_98;
  undefined8 *puStack_90;
  int local_88;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined8 local_68;
  
  local_70 = "resource-lists";
  local_68 = CONCAT44(local_68._4_4_,0xe);
  local_98 = (undefined8 *)FUN_0081a9b4(param_2 + 0x2c8,&local_70);
  local_70 = (char *)((long)&local_68 + 4);
  puStack_90 = (undefined8 *)0x0;
  local_88 = 0;
  local_68 = 0;
                    /* try { // try from 00cf1024 to 00cf1037 has its CatchHandler @ 00cf1354 */
  FUN_0121c350(auStack_80,&local_70,0,0x7fffffff);
  FUN_0121c4d4(&local_70);
                    /* try { // try from 00cf1044 to 00cf104b has its CatchHandler @ 00cf1350 */
  FUN_00ced7cc(auStack_80,local_98);
  if (param_4 == 1) {
LAB_00cf1054:
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[1] = puStack_90;
    *param_1 = local_98;
    *(int *)(param_1 + 2) = local_88;
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[3] = (undefined1 *)((long)param_1 + 0x24);
    FUN_0121c688(param_1 + 3,auStack_80);
LAB_00cf1324:
    FUN_0121c4d4(auStack_80);
    return;
  }
  uVar16 = 1;
LAB_00cf10b8:
  plVar8 = (long *)*local_98;
  if (*(int *)((long)plVar8 + -4) == 4) {
    if ((int)*plVar8 == 0x7473696c) goto LAB_00cf1124;
  }
  else if ((*(int *)((long)plVar8 + -4) == 0xe) &&
          (*plVar8 == 0x656372756f736572 && *(long *)((long)plVar8 + 6) == 0x737473696c2d6563)) {
LAB_00cf1124:
    puStack_90 = local_98;
    local_88 = 0;
    if (*(int *)(local_98 + 3) != 0) {
      do {
        puVar15 = *(undefined8 **)(local_98[2] + (long)local_88 * 8);
        plVar8 = (long *)*puVar15;
        switch(*(int *)((long)plVar8 + -4)) {
        case 4:
          if ((int)*plVar8 == 0x7473696c) {
LAB_00cf1230:
                    /* try { // try from 00cf1230 to 00cf1247 has its CatchHandler @ 00cf1360 */
            FUN_00ce54fc(&local_70,puVar15);
            lVar7 = FUN_008f6710(puVar15 + 4,&local_70);
            pbVar9 = *(byte **)(lVar7 + 8);
            puVar15 = (undefined8 *)(*param_3 + uVar16 * 0x10);
            uVar4 = *(uint *)(pbVar9 + -4);
            pbVar10 = (byte *)&DAT_002bc31a;
            if (pbVar9 != (byte *)0x0) {
              pbVar10 = pbVar9;
            }
            pbVar11 = (byte *)*puVar15;
            uVar3 = *(uint *)(puVar15 + 1);
            pbVar9 = (byte *)&DAT_002bc31a;
            if (pbVar11 != (byte *)0x0) {
              pbVar9 = pbVar11;
            }
            uVar13 = uVar3;
            if ((int)uVar4 <= (int)uVar3) {
              uVar13 = uVar4;
            }
            uVar12 = (ulong)uVar13;
            if (uVar13 != 0) {
              do {
                uVar12 = uVar12 - 1;
                bVar5 = *pbVar10;
                bVar6 = *pbVar9;
                uVar13 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar13 = (uint)bVar5;
                }
                uVar14 = bVar6 | 0x20;
                if (0x19 < bVar6 - 0x41) {
                  uVar14 = (uint)bVar6;
                }
                pcVar1 = &DAT_002cdcd4;
                if (uVar14 <= uVar13) {
                  pcVar1 = "\x01";
                }
                pcVar2 = "";
                if (uVar13 != uVar14) {
                  pcVar2 = pcVar1;
                }
              } while ((*pcVar2 == '\0') &&
                      (pbVar10 = pbVar10 + 1, pbVar9 = pbVar9 + 1, uVar12 != 0));
              if (*pcVar2 != '\0') break;
            }
            pcVar1 = &DAT_002cdcd4;
            if ((int)uVar3 <= (int)uVar4) {
              pcVar1 = "\x01";
            }
            pcVar2 = "";
            if (uVar4 != uVar3) {
              pcVar2 = pcVar1;
            }
            if (*pcVar2 == '\0') goto LAB_00cf12d0;
          }
          break;
        case 5:
          if ((int)*plVar8 == 0x72746e65 && *(char *)((long)plVar8 + 4) == 'y') goto LAB_00cf1230;
          break;
        case 8:
          if (*plVar8 == 0x6c616e7265747865) goto LAB_00cf1230;
          break;
        case 0xe:
          if (*plVar8 == 0x656372756f736572 && *(long *)((long)plVar8 + 6) == 0x737473696c2d6563)
          goto LAB_00cf1230;
        }
        local_88 = local_88 + 1;
        if (local_88 == *(int *)(local_98 + 3)) break;
      } while( true );
    }
  }
  goto LAB_00cf130c;
LAB_00cf12d0:
  if (local_88 == *(int *)(local_98 + 3)) {
LAB_00cf130c:
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[3] = (undefined1 *)((long)param_1 + 0x24);
    goto LAB_00cf1324;
  }
  local_98 = *(undefined8 **)(local_98[2] + (long)local_88 * 8);
                    /* try { // try from 00cf12f0 to 00cf12f7 has its CatchHandler @ 00cf134c */
  FUN_00ced7cc(auStack_80);
  uVar16 = uVar16 + 1;
  if (uVar16 == param_4) goto LAB_00cf1054;
  goto LAB_00cf10b8;
}

