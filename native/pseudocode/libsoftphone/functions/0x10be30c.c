// rea decompile_all
// name: FUN_010be30c
// address: 0x10be30c
// body: available
// range: 0x10be30c-0x10be557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010be30c(long param_1,long *param_2,uint param_3)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  long local_80;
  uint local_78;
  undefined *local_70;
  undefined4 local_68;
  void *local_60;
  undefined8 local_58;
  
  local_60 = (void *)0x0;
  local_58 = 0;
  if ((int)param_2[1] <= (int)param_3) {
    return 0;
  }
  uVar5 = 0;
LAB_010be39c:
  iVar4 = 0;
  if ((int)uVar5 == 0) goto LAB_010be3b8;
  do {
    if (*(uint *)((long)local_60 + (long)iVar4 * 4) == param_3) goto LAB_010be3f0;
LAB_010be3b8:
    do {
      if ((int)uVar5 < (int)local_58._4_4_) {
                    /* try { // try from 010be3c4 to 010be3ef has its CatchHandler @ 010be560 */
        FUN_00789cd4(&local_60,iVar4,0,param_3,1);
      }
      else {
        FUN_00789ebc(&local_60,iVar4,0,param_3,1);
      }
LAB_010be3f0:
      lVar6 = *param_2;
      bVar2 = *(byte *)(lVar6 + (int)param_3);
      uVar10 = (uint)bVar2;
      if (bVar2 < 0x40) {
        if (uVar10 == 0) {
          uVar9 = 1;
          goto LAB_010be508;
        }
        iVar4 = param_3 + 1;
        param_3 = iVar4 + uVar10;
        if ((int)param_3 <= (int)param_2[1]) {
          if (*(int *)(param_1 + 8) != 0) {
            local_70 = &DAT_00271aca;
            local_68 = 1;
                    /* try { // try from 010be42c to 010be437 has its CatchHandler @ 010be558 */
            FUN_0121d03c(param_1,&local_70);
            lVar6 = *param_2;
          }
          local_80 = lVar6 + iVar4;
          local_78 = uVar10;
                    /* try { // try from 010be448 to 010be453 has its CatchHandler @ 010be55c */
          FUN_0121d03c(param_1,&local_80);
          iVar4 = (int)param_2[1];
          goto LAB_010be4e4;
        }
LAB_010be504:
        uVar9 = 0;
LAB_010be508:
        uVar10 = local_58._4_4_;
        lVar6 = (long)(int)local_58._4_4_;
        local_58 = (ulong)local_58._4_4_ << 0x20;
        if (uVar10 != 0) {
          memset(local_60,0,lVar6 << 2);
        }
        if (local_60 == (void *)0x0) {
          return uVar9;
        }
        operator_delete__(local_60);
        return uVar9;
      }
      if (uVar10 < 0xc0) goto LAB_010be504;
      iVar4 = (int)param_2[1];
      lVar1 = (long)(int)param_3 + 1;
      if (iVar4 <= (int)lVar1) goto LAB_010be504;
      param_3 = (uint)*(byte *)(lVar6 + lVar1) | (uVar10 & 0x3f) << 8;
      if ((int)(uint)local_58 < 1) {
        uVar10 = 0;
        if ((uint)local_58 != 0) goto LAB_010be4d4;
      }
      else {
        uVar10 = 0;
        uVar8 = (uint)local_58;
        do {
          uVar3 = uVar8 >> 1;
          if (*(int *)((long)local_60 + (long)(int)(uVar3 + uVar10) * 4) < (int)param_3) {
            uVar10 = uVar3 + uVar10 + 1;
            uVar3 = uVar8 + ~uVar3;
          }
          uVar8 = uVar3;
        } while (0 < (int)uVar3);
        if (uVar10 != (uint)local_58) {
LAB_010be4d4:
          if (*(uint *)((long)local_60 + (long)(int)uVar10 * 4) == param_3) goto LAB_010be504;
        }
      }
LAB_010be4e4:
      if (iVar4 <= (int)param_3) goto LAB_010be504;
      uVar5 = local_58 & 0xffffffff;
      if ((int)(uint)local_58 < 1) goto LAB_010be39c;
      iVar4 = 0;
      uVar7 = uVar5;
      do {
        uVar10 = (uint)(uVar7 >> 1);
        if (*(int *)((long)local_60 + (long)(int)(uVar10 + iVar4) * 4) < (int)param_3) {
          iVar4 = uVar10 + iVar4 + 1;
          uVar10 = (int)uVar7 + ~uVar10;
        }
        uVar7 = (ulong)uVar10;
      } while (0 < (int)uVar10);
    } while (iVar4 == (uint)local_58);
  } while( true );
}

