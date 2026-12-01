// rea decompile_all
// name: FUN_00e21778
// address: 0xe21778
// body: available
// range: 0xe21778-0xe21c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e21778(long param_1,long param_2)

{
  long *plVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  char *pcVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  byte *local_a0;
  int local_98;
  byte local_94 [4];
  char *local_90;
  int local_88;
  char local_84 [4];
  char *local_80;
  int local_78;
  char local_74 [4];
  char *local_70;
  undefined4 local_68;
  
  local_a0 = local_94;
  local_90 = local_84;
  local_98 = 0;
  local_94[0] = 0;
  local_80 = local_74;
  local_88 = 0;
  local_84[0] = '\0';
  local_78 = 0;
  local_74[0] = '\0';
  local_b0 = "Headers";
  local_a8 = 7;
  local_c0 = "Reason-List";
  local_b8 = 0xb;
                    /* try { // try from 00e217fc to 00e21807 has its CatchHandler @ 00e21c4c */
  lVar8 = FUN_0122bf84(param_2 + 0x10,&local_b0,&local_c0);
  if ((lVar8 != 0) && (*(int *)(lVar8 + 0x18) != 0)) {
    uVar18 = 0;
    do {
      lVar19 = *(long *)(*(long *)(lVar8 + 0x10) + uVar18 * 8);
      plVar1 = (long *)(lVar19 + 0x10);
      local_70 = "Params";
      local_68 = 6;
                    /* try { // try from 00e21890 to 00e218b3 has its CatchHandler @ 00e21c58 */
      uVar7 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
      if (((int)uVar7 < 0) || (lVar17 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar17 == 0)) {
        lVar17 = FUN_0122c33c();
      }
      local_d0 = "protocol";
      local_c8 = 8;
                    /* try { // try from 00e218d0 to 00e218fb has its CatchHandler @ 00e21c5c */
      lVar19 = FUN_008f6710(lVar19 + 0x20,&local_d0);
      pcVar11 = *(char **)(lVar19 + 8);
      local_70 = "";
      if (pcVar11 != (char *)0x0) {
        local_70 = pcVar11;
      }
      local_68 = *(undefined4 *)(pcVar11 + -4);
      FUN_0121cc9c(&local_a0,&local_70);
      uVar7 = *(uint *)(lVar17 + 0x28);
      if (uVar7 == 0) {
        uVar12 = 0;
LAB_00e219ac:
        if (((uint)uVar12 != uVar7) &&
           (lVar19 = *(long *)(*(long *)(lVar17 + 0x20) + (long)(int)(uint)uVar12 * 8), lVar19 != 0)
           ) {
          pcVar11 = *(char **)(lVar19 + 8);
          local_70 = "";
          if (pcVar11 != (char *)0x0) {
            local_70 = pcVar11;
          }
          local_68 = *(undefined4 *)(pcVar11 + -4);
                    /* try { // try from 00e219d4 to 00e219df has its CatchHandler @ 00e21c54 */
          FUN_0121cc9c(&local_90,&local_70);
          pcVar11 = "";
          if (local_90 != (char *)0x0) {
            pcVar11 = local_90;
          }
          if (1 < local_88) {
            cVar6 = *pcVar11;
            if ((cVar6 == pcVar11[local_88 - 1]) && ((cVar6 == '\'' || (cVar6 == '\"')))) {
              uVar9 = FUN_0121d9a4(&local_90,(ulong)(local_88 - 1),0x7fffffff);
              FUN_0121d9a4(uVar9,0,1);
            }
          }
        }
      }
      else {
        uVar12 = 0;
        do {
          pbVar13 = (byte *)**(undefined8 **)(*(long *)(lVar17 + 0x20) + uVar12 * 8);
          uVar3 = *(uint *)(pbVar13 + -4);
          pbVar14 = (byte *)&DAT_002bc31a;
          if (pbVar13 != (byte *)0x0) {
            pbVar14 = pbVar13;
          }
          uVar10 = uVar3;
          if (4 < (int)uVar3) {
            uVar10 = 5;
          }
          uVar15 = (ulong)uVar10;
          if (uVar10 == 0) {
LAB_00e21910:
            pcVar11 = &DAT_002cdcd4;
            if (4 < (int)uVar3) {
              pcVar11 = "\x01";
            }
            pcVar2 = "";
            if (uVar3 != 5) {
              pcVar2 = pcVar11;
            }
            if (*pcVar2 == '\0') goto LAB_00e219ac;
          }
          else {
            pbVar13 = (byte *)"cause";
            do {
              uVar15 = uVar15 - 1;
              bVar4 = *pbVar14;
              bVar5 = *pbVar13;
              uVar10 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar10 = (uint)bVar4;
              }
              uVar16 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar16 = (uint)bVar5;
              }
              pcVar11 = &DAT_002cdcd4;
              if (uVar16 <= uVar10) {
                pcVar11 = "\x01";
              }
              pcVar2 = "";
              if (uVar10 != uVar16) {
                pcVar2 = pcVar11;
              }
            } while ((*pcVar2 == '\0') &&
                    (pbVar14 = pbVar14 + 1, pbVar13 = pbVar13 + 1, uVar15 != 0));
            if (*pcVar2 == '\0') goto LAB_00e21910;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar7);
      }
      uVar7 = *(uint *)(lVar17 + 0x28);
      if (uVar7 == 0) {
        uVar12 = 0;
LAB_00e21ae8:
        if (((uint)uVar12 != uVar7) &&
           (lVar19 = *(long *)(*(long *)(lVar17 + 0x20) + (long)(int)(uint)uVar12 * 8), lVar19 != 0)
           ) {
          pcVar11 = *(char **)(lVar19 + 8);
          local_70 = "";
          if (pcVar11 != (char *)0x0) {
            local_70 = pcVar11;
          }
          local_68 = *(undefined4 *)(pcVar11 + -4);
                    /* try { // try from 00e21b10 to 00e21b1b has its CatchHandler @ 00e21c50 */
          FUN_0121cc9c(&local_80,&local_70);
          pcVar11 = "";
          if (local_80 != (char *)0x0) {
            pcVar11 = local_80;
          }
          if (1 < local_78) {
            cVar6 = *pcVar11;
            if ((cVar6 == pcVar11[local_78 - 1]) && ((cVar6 == '\'' || (cVar6 == '\"')))) {
              uVar9 = FUN_0121d9a4(&local_80,(ulong)(local_78 - 1),0x7fffffff);
              FUN_0121d9a4(uVar9,0,1);
            }
          }
        }
      }
      else {
        uVar12 = 0;
        do {
          pbVar13 = (byte *)**(undefined8 **)(*(long *)(lVar17 + 0x20) + uVar12 * 8);
          uVar3 = *(uint *)(pbVar13 + -4);
          pbVar14 = (byte *)&DAT_002bc31a;
          if (pbVar13 != (byte *)0x0) {
            pbVar14 = pbVar13;
          }
          uVar10 = uVar3;
          if (3 < (int)uVar3) {
            uVar10 = 4;
          }
          uVar15 = (ulong)uVar10;
          if (uVar10 == 0) {
LAB_00e21a4c:
            pcVar11 = &DAT_002cdcd4;
            if (3 < (int)uVar3) {
              pcVar11 = "\x01";
            }
            pcVar2 = "";
            if (uVar3 != 4) {
              pcVar2 = pcVar11;
            }
            if (*pcVar2 == '\0') goto LAB_00e21ae8;
          }
          else {
            pbVar13 = &DAT_002b0edb;
            do {
              uVar15 = uVar15 - 1;
              bVar4 = *pbVar14;
              bVar5 = *pbVar13;
              uVar10 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar10 = (uint)bVar4;
              }
              uVar16 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar16 = (uint)bVar5;
              }
              pcVar11 = &DAT_002cdcd4;
              if (uVar16 <= uVar10) {
                pcVar11 = "\x01";
              }
              pcVar2 = "";
              if (uVar10 != uVar16) {
                pcVar2 = pcVar11;
              }
            } while ((*pcVar2 == '\0') &&
                    (pbVar14 = pbVar14 + 1, pbVar13 = pbVar13 + 1, uVar15 != 0));
            if (*pcVar2 == '\0') goto LAB_00e21a4c;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar7);
      }
      pbVar14 = (byte *)&DAT_002bc31a;
      if (local_a0 != (byte *)0x0) {
        pbVar14 = local_a0;
      }
      if (local_98 == 3) {
        bVar4 = pbVar14[2];
        uVar7 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar7 = (uint)bVar4;
        }
        if (uVar7 == 0x70) {
          bVar4 = pbVar14[1];
          uVar7 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar7 = (uint)bVar4;
          }
          if (uVar7 == 0x69) {
            bVar4 = *pbVar14;
            uVar7 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar7 = (uint)bVar4;
            }
            if (uVar7 == 0x73) break;
          }
        }
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != *(uint *)(lVar8 + 0x18));
  }
  FUN_0121c688(param_1,&local_a0);
  FUN_0121c688(param_1 + 0x10,&local_90);
  FUN_0121c688(param_1 + 0x20,&local_80);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  return;
}

