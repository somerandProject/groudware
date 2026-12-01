// rea decompile_all
// name: FUN_00e512a4
// address: 0xe512a4
// body: available
// range: 0xe512a4-0xe5169f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e512a4(long *param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  byte bVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  long lVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  byte *local_70;
  uint local_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  FUN_0121c350(auStack_50,param_3,0,0x7fffffff);
  local_68 = *(uint *)(param_3 + 1);
  if (local_68 == 0) {
LAB_00e513ec:
                    /* try { // try from 00e513ec to 00e5141f has its CatchHandler @ 00e516a8 */
    uVar8 = FUN_0121dcc0(param_3,0,0x3a,1);
    FUN_00e11674(auStack_60,*param_1);
    FUN_0121da74(uVar8,0,auStack_60);
    local_68 = *(uint *)(param_3 + 1);
    if (local_68 == 0) {
LAB_00e51440:
                    /* try { // try from 00e51440 to 00e514af has its CatchHandler @ 00e516a4 */
      FUN_0121dcc0(param_3,0,0x3c,1);
      local_68 = *(uint *)(param_3 + 1);
      if (local_68 != 0) {
        pbVar13 = (byte *)*param_3;
        goto LAB_00e51460;
      }
    }
    else {
      pbVar13 = (byte *)*param_3;
LAB_00e5142c:
      pbVar3 = (byte *)&DAT_002bc31a;
      if (pbVar13 != (byte *)0x0) {
        pbVar3 = pbVar13;
      }
      if (*pbVar3 != 0x3c) goto LAB_00e51440;
LAB_00e51460:
      pbVar3 = (byte *)&DAT_002bc31a;
      if (pbVar13 != (byte *)0x0) {
        pbVar3 = pbVar13;
      }
      if (pbVar3[(long)(int)local_68 + -1] == 0x3e) goto LAB_00e51490;
    }
    FUN_0121d138(param_3,0x3e,1);
    pbVar13 = (byte *)*param_3;
    local_68 = *(uint *)(param_3 + 1);
  }
  else {
    pbVar13 = (byte *)*param_3;
    pbVar3 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar3 = pbVar13;
    }
    bVar6 = *pbVar3;
    if ((bVar6 != 0x3c) || (pbVar3[(long)(int)local_68 + -1] != 0x3e)) {
      if ((int)local_68 < 4) goto LAB_00e513ec;
      bVar7 = pbVar3[3];
      uVar14 = bVar7 | 0x20;
      if (0x19 < bVar7 - 0x41) {
        uVar14 = (uint)bVar7;
      }
      uVar15 = (uint)bVar6;
      if (uVar14 != 0x3a) {
LAB_00e5138c:
        if (4 < local_68) {
          bVar6 = pbVar3[4];
          uVar16 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar16 = (uint)bVar6;
          }
          if ((uVar16 == 0x3a) && (uVar14 == 0x73)) {
            bVar6 = pbVar3[2];
            uVar16 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar16 = (uint)bVar6;
            }
            if (uVar16 == 0x70) {
              bVar6 = pbVar3[1];
              uVar16 = bVar6 | 0x20;
              if (0x19 < bVar6 - 0x41) {
                uVar16 = (uint)bVar6;
              }
              if (uVar16 == 0x69) {
                uVar16 = uVar15 | 0x20;
                if (0x19 < uVar15 - 0x41) {
                  uVar16 = uVar15;
                }
                if (uVar16 == 0x73) goto LAB_00e5142c;
              }
            }
          }
        }
        if (uVar14 == 0x3a) {
          bVar6 = pbVar3[2];
          uVar14 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar14 = (uint)bVar6;
          }
          if (uVar14 == 0x6c) {
            bVar6 = pbVar3[1];
            uVar14 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar14 = (uint)bVar6;
            }
            if (uVar14 == 0x65) {
              uVar14 = uVar15 | 0x20;
              if (0x19 < uVar15 - 0x41) {
                uVar14 = uVar15;
              }
              if (uVar14 == 0x74) goto LAB_00e5142c;
            }
          }
        }
        goto LAB_00e513ec;
      }
      bVar7 = pbVar3[2];
      uVar16 = bVar7 | 0x20;
      if (0x19 < bVar7 - 0x41) {
        uVar16 = (uint)bVar7;
      }
      if (uVar16 != 0x70) goto LAB_00e5138c;
      bVar7 = pbVar3[1];
      uVar16 = bVar7 | 0x20;
      if (0x19 < bVar7 - 0x41) {
        uVar16 = (uint)bVar7;
      }
      if (uVar16 != 0x69) goto LAB_00e5138c;
      uVar16 = uVar15 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar16 = uVar15;
      }
      if (uVar16 != 0x73) goto LAB_00e5138c;
      goto LAB_00e5142c;
    }
  }
LAB_00e51490:
  local_70 = (byte *)&DAT_002bc31a;
  if (pbVar13 != (byte *)0x0) {
    local_70 = pbVar13;
  }
  uVar9 = FUN_00e20030(*param_1,param_2,&local_70);
  if ((uVar9 & 1) == 0) {
    puVar10 = auStack_50;
  }
  else {
    if ((*(int *)(param_2 + 0x28) != 0) || (*(int *)(param_2 + 0x48) == 0)) goto LAB_00e514dc;
    puVar10 = (undefined1 *)(param_2 + 0x40);
  }
  FUN_0121c688(param_2 + 0x20,puVar10);
LAB_00e514dc:
  lVar17 = *param_1;
  uVar14 = *(uint *)(lVar17 + 0x914);
  iVar1 = (*(int *)(lVar17 + 0x910) - uVar14) + 0x80;
  iVar12 = (int)uVar14 % 0x80;
  iVar2 = 0x80 - iVar12;
  if (iVar1 <= 0x80 - iVar12) {
    iVar2 = iVar1;
  }
  uVar15 = uVar14;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar17 + 0x910) + 1, *(int *)(lVar17 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar15 = uVar14 - 0x80;
    *(undefined4 *)(lVar17 + 0x910) = 0;
    uVar14 = uVar14 - 1;
    if (-1 < (int)uVar15) {
      uVar14 = uVar15;
    }
    iVar12 = uVar15 - (uVar14 & 0xffffff80);
  }
  *(char **)(lVar17 + (long)iVar12 * 8 + 0x918) = "settings";
  *(uint *)(lVar17 + 0x914) = uVar15 + 1;
  if (*(int *)(param_2 + 0x48) == 0) {
                    /* try { // try from 00e51570 to 00e5167b has its CatchHandler @ 00e516a0 */
    FUN_0121cbc8(param_2 + 0x40,lVar17 + 0x48,0,0x7fffffff);
  }
  if (*(int *)(param_2 + 0x58) == 0) {
    lVar11 = (long)*(int *)(param_2 + 0x48);
    puVar4 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x40) != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(param_2 + 0x40);
    }
    puVar5 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar17 + 0x48) != (undefined4 *)0x0) {
      puVar5 = *(undefined4 **)(lVar17 + 0x48);
    }
    if (*(int *)(param_2 + 0x48) == *(int *)(lVar17 + 0x50)) {
      do {
        if (lVar11 == 0) {
          FUN_0121cbc8(param_2 + 0x50,lVar17 + 0x138,0,0x7fffffff);
          break;
        }
        bVar6 = *(byte *)((long)puVar4 + lVar11 + -1);
        bVar7 = *(byte *)((long)puVar5 + lVar11 + -1);
        lVar11 = lVar11 + -1;
        uVar14 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar14 = (uint)bVar6;
        }
        uVar15 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar15 = (uint)bVar7;
        }
      } while (uVar14 == uVar15);
    }
  }
  FUN_0121c4d4(auStack_50);
  return 1;
}

