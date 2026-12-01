// rea decompile_all
// name: FUN_007d1654
// address: 0x7d1654
// body: available
// range: 0x7d1654-0x7d1d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d1654(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  undefined8 **ppuVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  void *__s1;
  long local_150;
  long lStack_148;
  undefined1 auStack_140 [16];
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined1 auStack_100 [32];
  undefined **local_e0;
  undefined8 *apuStack_d8 [6];
  undefined8 *apuStack_a8 [3];
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  
  iVar8 = *(int *)(param_2 + 1);
  __s1 = (void *)*param_2;
  if ((iVar8 == 4) && (iVar7 = memcmp(__s1,&DAT_002a263f,4), iVar7 == 0)) {
    uVar3 = *(uint *)(param_3 + 1);
    uVar11 = uVar3;
    if (1 < (int)uVar3) {
      uVar11 = 2;
    }
    uVar12 = (ulong)uVar11;
    if (uVar11 == 0) {
LAB_007d19b8:
      pcVar1 = &DAT_002cdcd4;
      if (1 < (int)uVar3) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar3 != 2) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 == '\0') {
        uVar6 = 1;
        goto LAB_007d1ab4;
      }
    }
    else {
      pbVar13 = (byte *)*param_3;
      pbVar14 = &DAT_00278081;
      do {
        uVar12 = uVar12 - 1;
        bVar4 = *pbVar13;
        bVar5 = *pbVar14;
        uVar11 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar11 = (uint)bVar4;
        }
        uVar15 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar15 = (uint)bVar5;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar15 <= uVar11) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar11 != uVar15) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar12 != 0));
      if (*pcVar2 == '\0') goto LAB_007d19b8;
    }
    if (uVar3 == 1) {
      uVar6 = *(byte *)*param_3 == 0x31;
    }
    else {
      uVar6 = 0;
    }
LAB_007d1ab4:
    FUN_012bce1c(&local_e0,uVar6);
  }
  else {
    if ((iVar8 == 0xe) && (iVar7 = memcmp(__s1,"optional<bool>",0xe), iVar7 == 0)) {
      lStack_48 = param_3[1];
      local_50 = *param_3;
      FUN_007d315c(&local_110,&local_50);
      if (local_110._1_1_ != '\0') {
        local_e0 = &PTR_FUN_013a97c0;
        apuStack_d8[0] = (undefined8 *)0x0;
        param_1[3] = &PTR_FUN_013a97c0;
        param_1[4] = 0;
        param_1[1] = &DAT_013a97e0;
        param_1[2] = &DAT_014a2be8;
        FUN_0126cb58(&local_e0);
        *param_1 = &PTR_LAB_013aba80;
        param_1[1] = &PTR_LAB_013abaa8;
        return;
      }
      uVar6 = (undefined1)local_110;
      goto LAB_007d1ab4;
    }
    if ((iVar8 == 5) && (iVar7 = memcmp(__s1,"float",5), iVar7 == 0)) {
      lStack_58 = param_3[1];
      local_60 = *param_3;
      FUN_009cbd68(&local_60);
      FUN_012c5400(&local_e0);
    }
    else if (((iVar8 == 4) && (iVar7 = memcmp(__s1,&DAT_0026ef52,4), iVar7 == 0)) ||
            ((iVar8 == 5 && (iVar7 = memcmp(__s1,"ulong",5), iVar7 == 0)))) {
      lStack_68 = param_3[1];
      local_70 = *param_3;
      FUN_009cbc30(&local_70);
      FUN_012c749c(&local_e0);
    }
    else if (((iVar8 == 3) && (iVar7 = memcmp(__s1,&DAT_002839bb,3), iVar7 == 0)) ||
            ((iVar8 == 4 && (iVar7 = memcmp(__s1,&DAT_002a2644,4), iVar7 == 0)))) {
      lStack_78 = param_3[1];
      local_80 = *param_3;
      FUN_009cbc30(&local_80);
      FUN_012c60fc(&local_e0);
    }
    else {
      if (((iVar8 != 5) || (iVar7 = memcmp(__s1,"short",5), iVar7 != 0)) &&
         ((iVar8 != 6 || (iVar7 = memcmp(__s1,"ushort",6), iVar7 != 0)))) {
        if ((iVar8 == 3) && (iVar7 = memcmp(__s1,&DAT_002789b9,3), iVar7 == 0)) {
          lStack_118 = param_3[1];
          local_120 = *param_3;
          FUN_007d32b8(&local_110,&local_120);
                    /* try { // try from 007d1b68 to 007d1b77 has its CatchHandler @ 007d1dc4 */
          FUN_007d3314(&local_e0,&local_110);
          lVar10 = *(long *)((long)apuStack_d8 + (long)(local_e0[-3] + 0x10));
          param_1[2] = *(undefined8 *)((long)apuStack_d8 + (long)local_e0[-3]);
          param_1[4] = lVar10;
          if (lVar10 != 0) {
            *(int *)(lVar10 + 4) = *(int *)(lVar10 + 4) + 1;
          }
          param_1[3] = &PTR_FUN_013a97c0;
          *param_1 = &PTR_LAB_013aba80;
          param_1[1] = &PTR_LAB_013abaa8;
          apuStack_d8[4] = &DAT_013a97e0;
          FUN_0126cb58(apuStack_a8);
          FUN_0122c6f4(&local_110);
          return;
        }
        if ((iVar8 == 4) && (iVar7 = memcmp(__s1,&DAT_002bf710,4), iVar7 == 0)) {
          lStack_128 = param_3[1];
          local_130 = *param_3;
          FUN_009cbe68(&local_110,&local_130);
                    /* try { // try from 007d1bfc to 007d1c0b has its CatchHandler @ 007d1da8 */
          FUN_012b57b4(&local_e0,&local_110);
          lVar10 = *(long *)((long)apuStack_d8 + (long)(local_e0[-3] + 0x10));
          param_1[2] = *(undefined8 *)((long)apuStack_d8 + (long)local_e0[-3]);
          param_1[4] = lVar10;
          if (lVar10 != 0) {
            *(int *)(lVar10 + 4) = *(int *)(lVar10 + 4) + 1;
          }
          param_1[3] = &PTR_FUN_013a97c0;
          *param_1 = &PTR_LAB_013aba80;
          param_1[1] = &PTR_LAB_013abaa8;
          apuStack_d8[0] = &DAT_013a97e0;
          FUN_0126cb58(apuStack_d8 + 2);
          FUN_006c5e58(auStack_100);
          FUN_0121c4d4(&local_110);
          return;
        }
        if ((iVar8 == 0xd) && (iVar7 = memcmp(__s1,"RingerSetting",0xd), iVar7 == 0)) {
          apuStack_d8[0] = (undefined8 *)param_3[1];
          local_e0 = (undefined **)*param_3;
          local_110 = FUN_00b93874(&local_e0);
          FUN_006a5200(&local_e0,&local_110);
          lVar10 = *(long *)((long)apuStack_d8 + (long)(local_e0[-3] + 0x10));
          param_1[2] = *(undefined8 *)((long)apuStack_d8 + (long)local_e0[-3]);
          param_1[4] = lVar10;
          if (lVar10 != 0) {
            *(int *)(lVar10 + 4) = *(int *)(lVar10 + 4) + 1;
          }
          ppuVar9 = apuStack_a8;
          param_1[3] = &PTR_FUN_013a97c0;
          *param_1 = &PTR_LAB_013aba80;
          param_1[1] = &PTR_LAB_013abaa8;
          apuStack_d8[4] = &DAT_013a97e0;
        }
        else {
          if ((iVar8 == 0xc) && (iVar8 = memcmp(__s1,"DialActionId",0xc), iVar8 == 0)) {
            local_110 = *param_3;
            local_108 = (undefined4)param_3[1];
            FUN_0121c414(auStack_140,&local_110);
                    /* try { // try from 007d1d20 to 007d1d2f has its CatchHandler @ 007d1d9c */
            FUN_006936b4(&local_e0,auStack_140);
            lVar10 = *(long *)((long)apuStack_d8 + (long)(local_e0[-3] + 0x10));
            param_1[2] = *(undefined8 *)((long)apuStack_d8 + (long)local_e0[-3]);
            param_1[4] = lVar10;
            if (lVar10 != 0) {
              *(int *)(lVar10 + 4) = *(int *)(lVar10 + 4) + 1;
            }
            param_1[3] = &PTR_FUN_013a97c0;
            *param_1 = &PTR_LAB_013aba80;
            param_1[1] = &PTR_LAB_013abaa8;
            apuStack_d8[2] = &DAT_013a97e0;
            FUN_0126cb58(apuStack_d8 + 4);
            FUN_0121c4d4(auStack_140);
            return;
          }
          lStack_148 = param_3[1];
          local_150 = *param_3;
          FUN_006590c0(&local_e0,&local_150);
          lVar10 = *(long *)((long)apuStack_d8 + (long)(local_e0[-3] + 0x10));
          param_1[2] = *(undefined8 *)((long)apuStack_d8 + (long)local_e0[-3]);
          param_1[4] = lVar10;
          if (lVar10 != 0) {
            *(int *)(lVar10 + 4) = *(int *)(lVar10 + 4) + 1;
          }
          ppuVar9 = apuStack_d8 + 3;
          param_1[3] = &PTR_FUN_013a97c0;
          *param_1 = &PTR_LAB_013aba80;
          param_1[1] = &PTR_LAB_013abaa8;
          apuStack_d8[1] = &DAT_013a97e0;
        }
        goto LAB_007d1b18;
      }
      lStack_88 = param_3[1];
      local_90 = *param_3;
      FUN_009cbc30(&local_90);
      FUN_012cbea0(&local_e0);
    }
  }
  lVar10 = *(long *)((long)apuStack_d8 + (long)(local_e0[-3] + 0x10));
  param_1[2] = *(undefined8 *)((long)apuStack_d8 + (long)local_e0[-3]);
  param_1[4] = lVar10;
  if (lVar10 != 0) {
    *(int *)(lVar10 + 4) = *(int *)(lVar10 + 4) + 1;
  }
  ppuVar9 = apuStack_d8 + 2;
  param_1[3] = &PTR_FUN_013a97c0;
  *param_1 = &PTR_LAB_013aba80;
  param_1[1] = &PTR_LAB_013abaa8;
  apuStack_d8[0] = &DAT_013a97e0;
LAB_007d1b18:
  FUN_0126cb58(ppuVar9);
  return;
}

