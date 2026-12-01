// rea decompile_all
// name: FUN_0121152c
// address: 0x121152c
// body: available
// range: 0x121152c-0x121187b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01211818) */
/* WARNING: Removing unreachable block (ram,0x012117e0) */
/* WARNING: Removing unreachable block (ram,0x012117f4) */
/* WARNING: Removing unreachable block (ram,0x012117fc) */
/* WARNING: Removing unreachable block (ram,0x01211810) */
/* WARNING: Removing unreachable block (ram,0x01211830) */

long FUN_0121152c(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  byte *pbVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  void *pvVar20;
  long local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar3 = *(uint *)(param_1 + 1);
  pbVar15 = (byte *)*param_2;
  uVar4 = *(uint *)(param_2 + 1);
  uVar18 = 0;
  if (0 < (int)uVar3) {
    uVar17 = uVar3;
    do {
      uVar8 = uVar17 >> 1;
      pbVar11 = *(byte **)(*param_1 + (long)(int)(uVar8 + uVar18) * 0x18);
      uVar9 = *(uint *)(pbVar11 + -4);
      pbVar12 = (byte *)&DAT_002bc31a;
      if (pbVar11 != (byte *)0x0) {
        pbVar12 = pbVar11;
      }
      uVar14 = uVar4;
      if ((int)uVar9 <= (int)uVar4) {
        uVar14 = uVar9;
      }
      uVar13 = (ulong)uVar14;
      if (uVar14 == 0) {
LAB_01211590:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar9) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar9 != uVar4) {
          pcVar2 = pcVar1;
        }
        cVar7 = *pcVar2;
      }
      else {
        pbVar11 = pbVar15;
        do {
          uVar13 = uVar13 - 1;
          bVar5 = *pbVar12;
          bVar6 = *pbVar11;
          uVar14 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar14 = (uint)bVar5;
          }
          uVar19 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar19 = (uint)bVar6;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar19 <= uVar14) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar14 != uVar19) {
            pcVar2 = pcVar1;
          }
          cVar7 = *pcVar2;
        } while ((cVar7 == '\0') && (pbVar12 = pbVar12 + 1, pbVar11 = pbVar11 + 1, uVar13 != 0));
        if (cVar7 == '\0') goto LAB_01211590;
      }
      uVar9 = uVar17 + ~uVar8;
      uVar17 = uVar8;
      if (cVar7 < '\0') {
        uVar18 = uVar8 + uVar18 + 1;
        uVar17 = uVar9;
      }
    } while (0 < (int)uVar17);
  }
  if (uVar18 != uVar3) {
    lVar16 = *param_1;
    pbVar11 = *(byte **)(lVar16 + (long)(int)uVar18 * 0x18);
    uVar3 = *(uint *)(pbVar11 + -4);
    pbVar12 = (byte *)&DAT_002bc31a;
    if (pbVar11 != (byte *)0x0) {
      pbVar12 = pbVar11;
    }
    uVar17 = uVar4;
    if ((int)uVar3 <= (int)uVar4) {
      uVar17 = uVar3;
    }
    uVar13 = (ulong)uVar17;
    if (uVar17 != 0) {
      do {
        uVar13 = uVar13 - 1;
        bVar5 = *pbVar12;
        bVar6 = *pbVar15;
        uVar17 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar17 = (uint)bVar5;
        }
        uVar9 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar9 = (uint)bVar6;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar9 <= uVar17) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar17 != uVar9) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar15 = pbVar15 + 1, pbVar12 = pbVar12 + 1, uVar13 != 0));
      if (*pcVar2 != '\0') goto LAB_012116d4;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar4 <= (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != uVar4) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') goto LAB_0121183c;
  }
LAB_012116d4:
  uStack_48 = param_2[1];
  local_50 = *param_2;
                    /* try { // try from 012116e0 to 012116e7 has its CatchHandler @ 0121188c */
  local_68 = FUN_0121b4a8(&local_50);
  local_60 = (void *)0x0;
  local_58 = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 01211708 to 01211733 has its CatchHandler @ 0121187c */
    FUN_00d597b0(param_1,uVar18,0,&local_68);
  }
  else {
    FUN_00d59b24(param_1,uVar18,0,&local_68);
  }
  if ((int)local_58 != 0) {
    iVar10 = (int)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar10);
    FUN_0121c4d4((void *)((long)local_60 + (long)iVar10 * 0x10));
    for (; iVar10 != 0; iVar10 = iVar10 + -1) {
      lVar16 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar16 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar16 + -1) * 0x10));
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  if (*(int *)(local_68 + -4) != 0) {
    pvVar20 = (void *)(local_68 + -8);
    iVar10 = FUN_013a0a00(0xffffffff,pvVar20);
    if (iVar10 == 1) {
      operator_delete__(pvVar20);
    }
  }
  lVar16 = *param_1;
LAB_0121183c:
  return lVar16 + (long)(int)uVar18 * 0x18 + 8;
}

