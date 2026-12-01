// rea decompile_all
// name: FUN_00ec301c
// address: 0xec301c
// body: available
// range: 0xec301c-0xec34af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec3230) */
/* WARNING: Removing unreachable block (ram,0x00ec3248) */
/* WARNING: Removing unreachable block (ram,0x00ec3194) */
/* WARNING: Removing unreachable block (ram,0x00ec31ac) */
/* WARNING: Removing unreachable block (ram,0x00ec32cc) */
/* WARNING: Removing unreachable block (ram,0x00ec32e4) */

void FUN_00ec301c(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  short *psVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  short *psVar18;
  long *plVar19;
  void *pvVar20;
  char *local_40;
  undefined4 local_38;
  
  uVar8 = FUN_0109f680();
  if ((uVar8 & 1) != 0) {
    pbVar10 = (byte *)&DAT_002bc31a;
    if (*(byte **)(param_1 + 0x10) != (byte *)0x0) {
      pbVar10 = *(byte **)(param_1 + 0x10);
    }
    if (*(int *)(param_1 + 0x18) == 4) {
      bVar6 = pbVar10[3];
      uVar16 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar16 = (uint)bVar6;
      }
      if (uVar16 == 99) {
        bVar6 = pbVar10[2];
        uVar16 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar16 = (uint)bVar6;
        }
        if (uVar16 == 0x62) {
          bVar6 = pbVar10[1];
          uVar16 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar16 = (uint)bVar6;
          }
          if (uVar16 == 0x6c) {
            bVar6 = *pbVar10;
            uVar16 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar16 = (uint)bVar6;
            }
            if (uVar16 == 0x69) {
              plVar19 = (long *)(param_1 + 0x20);
              uVar16 = *(uint *)(param_1 + 0x28);
              if (uVar16 == 0) {
                uVar8 = 0;
LAB_00ec33a0:
                if ((uint)uVar8 == uVar16) {
                  return;
                }
                lVar17 = *(long *)(*plVar19 + (long)(int)(uint)uVar8 * 8);
                if (lVar17 == 0) {
                  return;
                }
                psVar18 = *(short **)(lVar17 + 8);
                psVar3 = (short *)&DAT_002bc31a;
                if (psVar18 != (short *)0x0) {
                  psVar3 = psVar18;
                }
                if (*(int *)(psVar18 + -2) != 2) {
                  return;
                }
                if (*psVar3 == 0x3032) {
                  local_38 = 5;
                  local_40 = "15200";
                  uVar11 = FUN_0121b4a8(&local_40);
                  local_40 = "bitrate";
                  local_38 = 7;
                    /* try { // try from 00ec3460 to 00ec346b has its CatchHandler @ 00ec34b4 */
                  lVar17 = FUN_00a5efbc(plVar19,&local_40);
                }
                else {
                  if (*psVar3 != 0x3033) {
                    return;
                  }
                  local_38 = 5;
                  local_40 = "13300";
                  uVar11 = FUN_0121b4a8(&local_40);
                  local_40 = "bitrate";
                  local_38 = 7;
                    /* try { // try from 00ec341c to 00ec3427 has its CatchHandler @ 00ec34b0 */
                  lVar17 = FUN_00a5efbc(plVar19,&local_40);
                }
                lVar15 = *(long *)(lVar17 + 8);
                *(undefined8 *)(lVar17 + 8) = uVar11;
                if (*(int *)(lVar15 + -4) == 0) {
                  return;
                }
                pvVar20 = (void *)(lVar15 + -8);
                iVar7 = FUN_013a0a00(0xffffffff,pvVar20);
                if (iVar7 == 1) {
                  operator_delete__(pvVar20);
                  return;
                }
                return;
              }
              uVar8 = 0;
              do {
                pbVar9 = (byte *)**(undefined8 **)(*plVar19 + uVar8 * 8);
                uVar4 = *(uint *)(pbVar9 + -4);
                pbVar10 = (byte *)&DAT_002bc31a;
                if (pbVar9 != (byte *)0x0) {
                  pbVar10 = pbVar9;
                }
                uVar13 = uVar4;
                if (3 < (int)uVar4) {
                  uVar13 = 4;
                }
                uVar12 = (ulong)uVar13;
                if (uVar13 == 0) {
LAB_00ec3304:
                  pcVar1 = &DAT_002cdcd4;
                  if (3 < (int)uVar4) {
                    pcVar1 = "\x01";
                  }
                  pcVar2 = "";
                  if (uVar4 != 4) {
                    pcVar2 = pcVar1;
                  }
                  if (*pcVar2 == '\0') goto LAB_00ec33a0;
                }
                else {
                  pbVar9 = &DAT_00278319;
                  do {
                    uVar12 = uVar12 - 1;
                    bVar6 = *pbVar10;
                    bVar5 = *pbVar9;
                    uVar13 = bVar6 | 0x20;
                    if (0x19 < bVar6 - 0x41) {
                      uVar13 = (uint)bVar6;
                    }
                    uVar14 = bVar5 | 0x20;
                    if (0x19 < bVar5 - 0x41) {
                      uVar14 = (uint)bVar5;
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
                  if (*pcVar2 == '\0') goto LAB_00ec3304;
                }
                uVar8 = uVar8 + 1;
                if (uVar8 == uVar16) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  uVar8 = FUN_0109f738(param_1);
  if ((uVar8 & 1) != 0) {
    param_1 = param_1 + 0x20;
    local_38 = 3;
    local_40 = "640";
    uVar11 = FUN_0121b4a8(&local_40);
    local_40 = "width";
    local_38 = 5;
                    /* try { // try from 00ec3148 to 00ec3153 has its CatchHandler @ 00ec34c0 */
    lVar17 = FUN_00a5efbc(param_1,&local_40);
    lVar15 = *(long *)(lVar17 + 8);
    *(undefined8 *)(lVar17 + 8) = uVar11;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar20 = (void *)(lVar15 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar20);
      if (iVar7 == 1) {
        operator_delete__(pvVar20);
      }
    }
    local_38 = 3;
    local_40 = "400";
    uVar11 = FUN_0121b4a8(&local_40);
    local_40 = "height";
    local_38 = 6;
                    /* try { // try from 00ec31ec to 00ec31f7 has its CatchHandler @ 00ec34bc */
    lVar17 = FUN_00a5efbc(param_1,&local_40);
    lVar15 = *(long *)(lVar17 + 8);
    *(undefined8 *)(lVar17 + 8) = uVar11;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar20 = (void *)(lVar15 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar20);
      if (iVar7 == 1) {
        operator_delete__(pvVar20);
      }
    }
    local_38 = 2;
    local_40 = "30";
    uVar11 = FUN_0121b4a8(&local_40);
    local_40 = "framerate";
    local_38 = 9;
                    /* try { // try from 00ec3288 to 00ec3293 has its CatchHandler @ 00ec34b8 */
    lVar17 = FUN_00a5efbc(param_1,&local_40);
    lVar15 = *(long *)(lVar17 + 8);
    *(undefined8 *)(lVar17 + 8) = uVar11;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar20 = (void *)(lVar15 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar20);
      if (iVar7 == 1) {
        operator_delete__(pvVar20);
      }
    }
  }
  return;
}

