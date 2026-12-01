// rea decompile_all
// name: FUN_00dd91ec
// address: 0xdd91ec
// body: available
// range: 0xdd91ec-0xdd9677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00dd9618) */
/* WARNING: Removing unreachable block (ram,0x00dd9630) */

void FUN_00dd91ec(long *param_1,long param_2)

{
  int iVar1;
  byte *pbVar2;
  char *pcVar3;
  int *piVar4;
  long *plVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  uint uVar16;
  undefined8 *puVar17;
  uint uVar18;
  void *pvVar19;
  char *local_78;
  undefined4 local_70;
  char *local_68;
  undefined4 local_60;
  long local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  plVar5 = (long *)*param_1;
  lVar15 = param_1[1];
  uVar13 = (ulong)*(uint *)(lVar15 + 0x138);
  if (*(uint *)(lVar15 + 0x138) != 0) {
    puVar14 = *(undefined8 **)(lVar15 + 0x130);
    do {
      puVar17 = (undefined8 *)*puVar14;
      pbVar2 = (byte *)&DAT_002bc31a;
      if ((byte *)*puVar17 != (byte *)0x0) {
        pbVar2 = (byte *)*puVar17;
      }
      if (*(int *)(puVar17 + 1) == 5) {
        bVar6 = pbVar2[4];
        uVar18 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar18 = (uint)bVar6;
        }
        if (uVar18 == 0x6f) {
          bVar6 = pbVar2[3];
          uVar18 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar18 = (uint)bVar6;
          }
          if (uVar18 == 0x69) {
            bVar6 = pbVar2[2];
            uVar18 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar18 = (uint)bVar6;
            }
            if (uVar18 == 100) {
              bVar6 = pbVar2[1];
              uVar18 = bVar6 | 0x20;
              if (0x19 < bVar6 - 0x41) {
                uVar18 = (uint)bVar6;
              }
              if (uVar18 == 0x75) {
                bVar6 = *pbVar2;
                uVar18 = bVar6 | 0x20;
                if (0x19 < bVar6 - 0x41) {
                  uVar18 = (uint)bVar6;
                }
                if (uVar18 == 0x61) {
                  if (*(int *)(puVar17 + 3) == 1) {
                    pcVar3 = "";
                    if ((char *)puVar17[2] != (char *)0x0) {
                      pcVar3 = (char *)puVar17[2];
                    }
                    if (*pcVar3 == '0') goto LAB_00dd9218;
                  }
                  piVar4 = (int *)(lVar15 + 0x100);
                  if (*(int *)(puVar17 + 0x21) != 0) {
                    piVar4 = (int *)(puVar17 + 0x21);
                  }
                  iVar9 = *piVar4;
                  if (iVar9 != 2) goto LAB_00dd931c;
                  bVar8 = true;
                  goto LAB_00dd9324;
                }
              }
            }
          }
        }
      }
LAB_00dd9218:
      uVar13 = uVar13 - 1;
      puVar14 = puVar14 + 1;
    } while (uVar13 != 0);
  }
  iVar9 = 0;
LAB_00dd931c:
  bVar8 = iVar9 == 1;
LAB_00dd9324:
  lVar15 = *plVar5;
  uVar18 = *(uint *)(lVar15 + 0x914);
  iVar9 = (*(int *)(lVar15 + 0x910) - uVar18) + 0x80;
  iVar12 = (int)uVar18 % 0x80;
  iVar1 = 0x80 - iVar12;
  if (iVar9 <= 0x80 - iVar12) {
    iVar1 = iVar9;
  }
  uVar16 = uVar18;
  if ((iVar1 == 0) &&
     (iVar9 = *(int *)(lVar15 + 0x910) + 1, *(int *)(lVar15 + 0x910) = iVar9, iVar9 == 0x80)) {
    uVar16 = uVar18 - 0x80;
    uVar18 = uVar18 - 1;
    if (-1 < (int)uVar16) {
      uVar18 = uVar16;
    }
    *(undefined4 *)(lVar15 + 0x910) = 0;
    iVar12 = uVar16 - (uVar18 & 0xffffff80);
  }
  *(char **)(lVar15 + (long)iVar12 * 8 + 0x918) = "settings";
  *(uint *)(lVar15 + 0x914) = uVar16 + 1;
  if (*(char *)(lVar15 + 0x2f0) == '\0') {
    bVar7 = false;
  }
  else {
    bVar7 = (bool)(bVar8 & (bool)(char)plVar5[0x6d] != bVar8);
  }
  lVar15 = *plVar5;
  uVar18 = *(uint *)(lVar15 + 0x914);
  iVar9 = (*(int *)(lVar15 + 0x910) - uVar18) + 0x80;
  iVar12 = (int)uVar18 % 0x80;
  iVar1 = 0x80 - iVar12;
  if (iVar9 <= 0x80 - iVar12) {
    iVar1 = iVar9;
  }
  uVar16 = uVar18;
  if ((iVar1 == 0) &&
     (iVar9 = *(int *)(lVar15 + 0x910) + 1, *(int *)(lVar15 + 0x910) = iVar9, iVar9 == 0x80)) {
    uVar16 = uVar18 - 0x80;
    *(undefined4 *)(lVar15 + 0x910) = 0;
    uVar18 = uVar18 - 1;
    if (-1 < (int)uVar16) {
      uVar18 = uVar16;
    }
    iVar12 = uVar16 - (uVar18 & 0xffffff80);
  }
  *(char **)(lVar15 + (long)iVar12 * 8 + 0x918) = "settings";
  *(uint *)(lVar15 + 0x914) = uVar16 + 1;
  if (*(char *)(lVar15 + 0x2f0) == '\0') {
    *(bool *)(plVar5 + 0x6d) = bVar8;
    if (!bVar7) {
      return;
    }
  }
  else {
    lVar15 = plVar5[0x6d];
    *(bool *)(plVar5 + 0x6d) = bVar8;
    if (!bVar7) {
      if (bVar8) {
        return;
      }
      if ((char)lVar15 == '\0') {
        return;
      }
      local_68 = "Headers";
      local_60 = 7;
      lVar15 = FUN_0081a9b4(param_2 + 0x10,&local_68);
      local_70 = 0xe;
      local_78 = "Call-Info-List";
      lVar15 = FUN_0081a9b4(lVar15 + 0x10,&local_78);
      local_28 = 9;
      local_30 = "Call-Info";
      local_58 = FUN_0121b4a8(&local_30);
                    /* try { // try from 00dd94c8 to 00dd94d3 has its CatchHandler @ 00dd9680 */
      lVar15 = FUN_0122afdc(lVar15 + 0x10,&local_58);
      local_30 = "urn:X-cisco-remotecc:resume";
      local_28 = 0x1b;
                    /* try { // try from 00dd94ec to 00dd94f3 has its CatchHandler @ 00dd967c */
      uVar10 = FUN_0121b4a8(&local_30);
      local_28 = 3;
      local_30 = "uri";
                    /* try { // try from 00dd9510 to 00dd9517 has its CatchHandler @ 00dd9678 */
      lVar15 = FUN_008ad5b4(lVar15 + 0x20,&local_30);
      goto LAB_00dd95d8;
    }
  }
  local_40 = "Headers";
  local_38 = 7;
  lVar15 = FUN_0081a9b4(param_2 + 0x10,&local_40);
  local_48 = 0xe;
  local_50 = "Call-Info-List";
  lVar15 = FUN_0081a9b4(lVar15 + 0x10,&local_50);
  local_28 = 9;
  local_30 = "Call-Info";
  local_58 = FUN_0121b4a8(&local_30);
                    /* try { // try from 00dd9588 to 00dd9593 has its CatchHandler @ 00dd96bc */
  lVar15 = FUN_0122afdc(lVar15 + 0x10,&local_58);
  local_30 = "urn:X-cisco-remotecc:hold";
  local_28 = 0x19;
                    /* try { // try from 00dd95ac to 00dd95b3 has its CatchHandler @ 00dd96b8 */
  uVar10 = FUN_0121b4a8(&local_30);
  local_28 = 3;
  local_30 = "uri";
                    /* try { // try from 00dd95d0 to 00dd95d7 has its CatchHandler @ 00dd9684 */
  lVar15 = FUN_008ad5b4(lVar15 + 0x20,&local_30);
LAB_00dd95d8:
  lVar11 = *(long *)(lVar15 + 8);
  *(undefined8 *)(lVar15 + 8) = uVar10;
  if (*(int *)(lVar11 + -4) != 0) {
    pvVar19 = (void *)(lVar11 + -8);
    iVar9 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar9 == 1) {
      operator_delete__(pvVar19);
    }
  }
  if (*(int *)(local_58 + -4) != 0) {
    pvVar19 = (void *)(local_58 + -8);
    iVar9 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar9 == 1) {
      operator_delete__(pvVar19);
    }
  }
  return;
}

