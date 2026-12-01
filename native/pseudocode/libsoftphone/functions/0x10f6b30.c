// rea decompile_all
// name: FUN_010f6b30
// address: 0x10f6b30
// body: available
// range: 0x10f6b30-0x10f6da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010f6b30(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_90;
  uint local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  if ((int)param_1[1] == 0) {
    return param_2;
  }
  uVar15 = 0;
LAB_010f6bc0:
  puVar2 = (undefined8 *)(*param_1 + uVar15 * 0x20);
  local_68 = *(undefined4 *)(puVar2 + 1);
  local_70 = &DAT_002bc31a;
  if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
    local_70 = (undefined4 *)*puVar2;
  }
  uVar8 = FUN_0121d03c(param_2,&local_70);
  local_80 = &DAT_002a204e;
  local_78 = 2;
  uVar8 = FUN_0121d03c(uVar8,&local_80);
  iVar6 = *(int *)(puVar2 + 1);
  lVar14 = (long)iVar6;
  local_88 = *(uint *)(puVar2 + 3);
  puVar3 = &DAT_002bc31a;
  if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
  }
  iVar11 = iVar6 + 1;
  local_90 = "";
  if ((char *)puVar2[2] != (char *)0x0) {
    local_90 = (char *)puVar2[2];
  }
  uVar9 = iVar6 - 0xd;
  do {
    if (lVar14 == 0) goto LAB_010f6b90;
    lVar7 = lVar14 + -1;
    lVar14 = lVar14 + -1;
    iVar11 = iVar11 + -1;
    uVar9 = uVar9 - 1;
    uVar12 = (uint)*(byte *)((long)puVar3 + lVar7);
  } while ((uVar12 == 0x20) || (uVar12 - 9 < 5));
  if (0xd < iVar11) {
    lVar14 = 0xd;
    do {
      if (lVar14 == -1) {
        if (local_88 == 0) {
          uVar10 = 0;
          goto LAB_010f6cdc;
        }
        uVar10 = 0;
        goto LAB_010f6cb0;
      }
      bVar4 = *(byte *)((long)puVar3 + lVar14 + (ulong)uVar9);
      bVar5 = "Authorization "[lVar14];
      lVar14 = lVar14 + -1;
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
      uVar13 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar13 = (uint)bVar5;
      }
    } while (uVar12 == uVar13);
  }
  goto LAB_010f6b90;
  while (uVar10 = uVar10 + 1, local_88 != uVar10) {
LAB_010f6cb0:
    uVar9 = (uint)(byte)local_90[uVar10];
    if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) goto LAB_010f6cdc;
  }
  uVar10 = (ulong)local_88;
LAB_010f6cdc:
  if (4 < (int)(local_88 - (int)uVar10)) {
    pbVar1 = (byte *)(local_90 + (int)uVar10);
    bVar4 = pbVar1[4];
    uVar9 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar9 = (uint)bVar4;
    }
    if (uVar9 == 99) {
      bVar4 = pbVar1[3];
      uVar9 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar9 = (uint)bVar4;
      }
      if (uVar9 == 0x69) {
        bVar4 = pbVar1[2];
        uVar9 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar9 = (uint)bVar4;
        }
        if (uVar9 == 0x73) {
          bVar4 = pbVar1[1];
          uVar9 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar9 = (uint)bVar4;
          }
          if (uVar9 == 0x61) {
            bVar4 = *pbVar1;
            uVar9 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar9 = (uint)bVar4;
            }
            if (uVar9 == 0x62) {
              local_88 = 0xe;
              local_90 = "Basic ********";
            }
          }
        }
      }
    }
  }
LAB_010f6b90:
  uVar8 = FUN_0121d03c(uVar8,&local_90);
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  FUN_0121d03c(uVar8,&local_a0);
  uVar15 = uVar15 + 1;
  if (uVar15 == *(uint *)(param_1 + 1)) {
    return param_2;
  }
  goto LAB_010f6bc0;
}

