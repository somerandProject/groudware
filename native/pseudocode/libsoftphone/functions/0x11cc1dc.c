// rea decompile_all
// name: FUN_011cc1dc
// address: 0x11cc1dc
// body: available
// range: 0x11cc1dc-0x11cc3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_011cc1dc(long *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 local_b0;
  int local_a8;
  long local_a0;
  int iStack_98;
  undefined4 uStack_94;
  uint local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  long local_50;
  undefined8 uStack_48;
  
  iStack_98 = (int)param_1[1];
  uVar7 = 0xe;
  local_8c = 0;
  local_58 = 0xd;
  local_a0 = *param_1;
  uStack_60 = 0xb;
  uStack_5c = 0xc;
  uStack_68 = 9;
  uStack_64 = 10;
  uStack_80 = 3;
  local_7c = 4;
  uStack_88 = 1;
  uStack_84 = 2;
  uStack_70 = 7;
  local_6c = 8;
  uStack_78 = 5;
  uStack_74 = 6;
  local_b0 = 0xfffd0000fffd;
  uStack_48 = CONCAT44(uStack_94,iStack_98);
  local_90 = 0xe;
  local_a8 = 0;
  local_50 = local_a0;
  local_a8 = FUN_012238e0((ulong)&local_b0 | 4,&local_50);
  do {
    if (iStack_98 == 0) {
      return local_8c;
    }
    if (local_a8 != 0) {
      lVar5 = 0;
      do {
        if (lVar5 == -0x200) goto LAB_011cc330;
        lVar2 = lVar5 + (long)param_2 * 0x200;
        lVar5 = lVar5 + -4;
      } while (*(int *)(&DAT_0031d960 + lVar2) != local_b0._4_4_);
      if ((int)lVar5 == 0) {
LAB_011cc330:
        uVar6 = 0;
        iVar4 = 0;
        do {
          iVar1 = *(int *)(((ulong)&local_90 | 4) + uVar6 * 4);
          lVar5 = 0;
          do {
            iVar3 = iVar4;
            if (lVar5 == -0x200) goto LAB_011cc340;
            lVar2 = lVar5 + (long)iVar1 * 0x200;
            lVar5 = lVar5 + -4;
          } while (*(int *)(&DAT_0031f560 + lVar2) != local_b0._4_4_);
          if ((int)lVar5 != 0) {
            iVar3 = iVar4 + 1;
            *(int *)(((ulong)&local_90 | 4) + (long)iVar4 * 4) = iVar1;
          }
LAB_011cc340:
          uVar6 = uVar6 + 1;
          iVar4 = iVar3;
        } while (uVar6 != uVar7);
        uVar7 = (iVar3 - uVar7) + local_90;
        local_90 = uVar7;
      }
    }
    iVar4 = local_a8;
    if (local_a8 < 2) {
      iVar4 = 1;
    }
    iVar1 = iStack_98;
    if (iVar4 <= iStack_98) {
      iVar1 = iVar4;
    }
    iStack_98 = iStack_98 - iVar1;
    local_a0 = local_a0 + iVar1;
    uStack_48 = CONCAT44(uStack_94,iStack_98);
    local_b0 = CONCAT44((undefined4)local_b0,(undefined4)local_b0);
    local_50 = local_a0;
    local_a8 = FUN_012238e0((ulong)&local_b0 | 4,&local_50);
    if (uVar7 == 0) {
      return 0xffffffff;
    }
  } while( true );
}

