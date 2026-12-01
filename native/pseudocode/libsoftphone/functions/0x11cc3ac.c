// rea decompile_all
// name: FUN_011cc3ac
// address: 0x11cc3ac
// body: available
// range: 0x11cc3ac-0x11cc587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_011cc3ac(long *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 local_90;
  int local_88;
  long local_80;
  int iStack_78;
  undefined4 uStack_74;
  long local_70;
  undefined8 uStack_68;
  
  iVar4 = 0;
  if (param_2 != 0) {
    iVar4 = 0x18;
  }
  if (param_3 != 0) {
    iVar4 = iVar4 + 0x18;
  }
  if (param_3 == 0 && param_2 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = iVar4 + 0xe;
    uVar2 = (uint)(iVar7 * 0x25) >> 8;
    iVar7 = iVar7 - (iVar7 + (uVar2 + ((iVar7 - uVar2 & 0xfe) >> 1) >> 2) * -7 & 0xff);
  }
  local_80 = *param_1;
  iStack_78 = (int)param_1[1];
  uStack_68 = CONCAT44(uStack_74,iStack_78);
  local_88 = 0;
  local_90 = 0xfffd0000fffd;
  local_70 = local_80;
  local_88 = FUN_012238e0((ulong)&local_90 | 4,&local_70);
  if (iStack_78 == 0) {
    iVar6 = 1;
  }
  else {
    iVar4 = iVar4 + 0x36;
    uVar2 = (uint)(iVar4 * 0x25) >> 8;
    iVar6 = 1;
    iVar4 = iVar4 - (iVar4 + (uVar2 + ((iVar4 - uVar2 & 0xfe) >> 1) >> 2) * -7 & 0xff);
    iVar9 = iVar4;
    do {
      if (local_88 != 0) {
        lVar5 = 0;
        do {
          if (lVar5 == -0x200) {
            iVar8 = 0xe;
            goto LAB_011cc4c8;
          }
          lVar3 = lVar5 + (long)param_2 * 0x200;
          lVar5 = lVar5 + -4;
        } while (*(int *)(&DAT_0031d960 + lVar3) != local_90._4_4_);
        iVar8 = 0xe;
        if ((int)lVar5 != 0) {
          iVar8 = 7;
        }
LAB_011cc4c8:
        iVar7 = iVar8 + iVar7;
        if (iVar8 + iVar9 < 0x461) {
        }
        else {
          iVar6 = iVar6 + 1;
          iVar9 = iVar4;
        }
        iVar9 = iVar9 + iVar8;
      }
      iVar8 = local_88;
      if (local_88 < 2) {
        iVar8 = 1;
      }
      iVar1 = iStack_78;
      if (iVar8 <= iStack_78) {
        iVar1 = iVar8;
      }
      iStack_78 = iStack_78 - iVar1;
      local_80 = local_80 + iVar1;
      uStack_68 = CONCAT44(uStack_74,iStack_78);
      local_90 = CONCAT44((undefined4)local_90,(undefined4)local_90);
      local_70 = local_80;
      local_88 = FUN_012238e0((ulong)&local_90 | 4,&local_70);
    } while (iStack_78 != 0);
  }
  if (iVar7 < 0x461) {
    iVar6 = 1;
  }
  return iVar6;
}

