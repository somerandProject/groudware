// rea decompile_all
// name: FUN_00cdb17c
// address: 0xcdb17c
// body: available
// range: 0xcdb17c-0xcdb4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cdb17c(long param_1,undefined8 *param_2,long *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long *plVar17;
  void *pvVar18;
  ulong uVar19;
  undefined4 *local_88;
  undefined4 local_80;
  long local_78;
  undefined4 *local_70;
  undefined8 local_68;
  
  plVar17 = (long *)*param_3;
  if (plVar17 != (long *)0x0) {
    plVar10 = (long *)*plVar17;
    if ((*(int *)((long)plVar10 + -4) != 0xe) ||
       (*plVar10 != 0x656372756f736572 || *(long *)((long)plVar10 + 6) != 0x737473696c2d6563)) {
      FUN_00ce4998(plVar17);
      plVar17 = (long *)*param_3;
      plVar10 = (long *)*plVar17;
      if (*(int *)((long)plVar10 + -4) != 0xe) {
        return;
      }
    }
    if (*plVar10 != 0x656372756f736572 || *(long *)((long)plVar10 + 6) != 0x737473696c2d6563) {
      return;
    }
    local_70 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_70 = (undefined4 *)*param_2;
    }
    local_68 = CONCAT44(local_68._4_4_,*(undefined4 *)(param_2 + 1));
    local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00cdb258 to 00cdb263 has its CatchHandler @ 00cdb500 */
    FUN_00ce4e1c(plVar17,&local_78);
    if (*(int *)(local_78 + -4) != 0) {
      pvVar18 = (void *)(local_78 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar18);
      if (iVar7 == 1) {
        operator_delete__(pvVar18);
      }
    }
  }
  if (*(int *)(param_1 + 0xd8) == 0) {
    uVar16 = 0;
  }
  else {
    uVar19 = 0;
    do {
      plVar17 = *(long **)(*(long *)(param_1 + 0xd0) + uVar19 * 8);
      plVar10 = (long *)*plVar17;
      if ((*(int *)((long)plVar10 + -4) == 0xe) &&
         (*plVar10 == 0x656372756f736572 && *(long *)((long)plVar10 + 6) == 0x737473696c2d6563)) {
        FUN_00ce54fc(&local_70);
        lVar8 = FUN_008f6710(plVar17 + 4,&local_70);
        pbVar11 = *(byte **)(lVar8 + 8);
        uVar16 = *(uint *)(param_2 + 1);
        uVar3 = *(uint *)(pbVar11 + -4);
        pbVar12 = (byte *)&DAT_002bc31a;
        if (pbVar11 != (byte *)0x0) {
          pbVar12 = pbVar11;
        }
        pbVar11 = (byte *)&DAT_002bc31a;
        if ((byte *)*param_2 != (byte *)0x0) {
          pbVar11 = (byte *)*param_2;
        }
        uVar14 = uVar16;
        if ((int)uVar3 <= (int)uVar16) {
          uVar14 = uVar3;
        }
        uVar13 = (ulong)uVar14;
        if (uVar14 != 0) {
          do {
            uVar13 = uVar13 - 1;
            bVar4 = *pbVar12;
            bVar5 = *pbVar11;
            uVar14 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar14 = (uint)bVar4;
            }
            uVar15 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar15 = (uint)bVar5;
            }
            pcVar1 = &DAT_002cdcd4;
            if (uVar15 <= uVar14) {
              pcVar1 = "\x01";
            }
            pcVar2 = "";
            if (uVar14 != uVar15) {
              pcVar2 = pcVar1;
            }
          } while ((*pcVar2 == '\0') && (pbVar12 = pbVar12 + 1, pbVar11 = pbVar11 + 1, uVar13 != 0))
          ;
          if (*pcVar2 != '\0') goto LAB_00cdb2f4;
        }
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar16 <= (int)uVar3) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar3 != uVar16) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') break;
      }
LAB_00cdb2f4:
      uVar19 = uVar19 + 1;
    } while (uVar19 != *(uint *)(param_1 + 0xd8));
    uVar16 = (uint)uVar19;
  }
  local_70 = (undefined4 *)0x0;
  local_68 = 0;
  bVar6 = uVar16 != *(uint *)(param_1 + 0xd8);
  if (*param_3 == 0) {
    if (bVar6) {
                    /* try { // try from 00cdb450 to 00cdb47b has its CatchHandler @ 00cdb538 */
      FUN_00cd997c(param_1,&local_70,param_1 + 0xc0,uVar16);
    }
  }
  else if (bVar6) {
    FUN_00cdcb68(param_1,&local_70,*(undefined8 *)(*(long *)(param_1 + 0xd0) + (ulong)uVar16 * 8),
                 *param_3,0);
  }
  else {
                    /* try { // try from 00cdb3f8 to 00cdb443 has its CatchHandler @ 00cdb53c */
    uVar9 = FUN_0122add0((long *)(param_1 + 0xd0));
    local_88 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_88 = (undefined4 *)*param_2;
    }
    local_80 = *(undefined4 *)(param_2 + 1);
    FUN_00ce4d6c(uVar9,&local_88);
    FUN_00cdcb68(param_1,&local_70,uVar9,*param_3,1);
  }
  if ((int)local_68 != 0) {
    iVar7 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar7);
    FUN_0121c4d4(local_70 + (long)iVar7 * 4);
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      lVar8 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar8 + -1));
      FUN_0121c4d4(local_70 + (lVar8 + -1) * 4);
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (undefined4 *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

