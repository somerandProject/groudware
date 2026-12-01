// rea decompile_all
// name: FUN_00f01454
// address: 0xf01454
// body: available
// range: 0xf01454-0xf0164b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f01454(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 local_20;
  int local_18;
  undefined8 local_8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  uVar3 = *(int *)(param_1 + 8) * -0x400 + 0x40000;
  if ((int)uVar3 < 0x40000) {
    iVar1 = (int)uVar3 >> 0x10;
    if ((uVar3 & 0xfc00) == 0) {
      local_18 = *(int *)(&DAT_002df98c + (long)iVar1 * 0xc);
      local_20 = *(undefined8 *)(&DAT_002df984 + (long)iVar1 * 0xc);
      local_8 = *(undefined8 *)(&DAT_002df9c0 + (long)iVar1 * 8);
    }
    else {
      sVar2 = (short)uVar3;
      if ((uVar3 & 0xfc00) < 0x8000) {
        lVar5 = (long)iVar1 * 0xc;
        lVar4 = (long)sVar2;
        iVar6 = (int)*(undefined8 *)(&DAT_002df984 + lVar5);
        iVar7 = (int)((ulong)*(undefined8 *)(&DAT_002df984 + lVar5) >> 0x20);
        iVar8 = (int)*(undefined8 *)(&DAT_002df9c0 + (long)iVar1 * 8);
        iVar9 = (int)((ulong)*(undefined8 *)(&DAT_002df9c0 + (long)iVar1 * 8) >> 0x20);
        local_18 = *(int *)(&DAT_002df98c + lVar5);
        local_20 = CONCAT44(iVar7 + (int)((ulong)(lVar4 * ((int)((ulong)*(undefined8 *)
                                                                         (&DAT_002df990 + lVar5) >>
                                                                0x20) - iVar7)) >> 0x10),
                            iVar6 + (int)((ulong)(lVar4 * ((int)*(undefined8 *)
                                                                 (&DAT_002df990 + lVar5) - iVar6))
                                         >> 0x10));
        local_8 = CONCAT44(iVar9 + (int)((ulong)(lVar4 * ((int)((ulong)*(undefined8 *)
                                                                        (&DAT_002df9c8 +
                                                                        (long)iVar1 * 8) >> 0x20) -
                                                         iVar9)) >> 0x10),
                           iVar8 + (int)((ulong)(lVar4 * ((int)*(undefined8 *)
                                                                (&DAT_002df9c8 + (long)iVar1 * 8) -
                                                         iVar8)) >> 0x10));
        lVar5 = (long)*(int *)(&DAT_002df998 + lVar5) - (long)local_18;
      }
      else {
        lVar5 = (long)iVar1 * 0xc;
        lVar4 = (long)sVar2;
        iVar6 = (int)*(undefined8 *)(&DAT_002df990 + lVar5);
        iVar7 = (int)((ulong)*(undefined8 *)(&DAT_002df990 + lVar5) >> 0x20);
        iVar8 = (int)*(undefined8 *)(&DAT_002df9c8 + (long)iVar1 * 8);
        iVar9 = (int)((ulong)*(undefined8 *)(&DAT_002df9c8 + (long)iVar1 * 8) >> 0x20);
        local_18 = *(int *)(&DAT_002df998 + lVar5);
        local_20 = CONCAT44(iVar7 + (int)((ulong)(lVar4 * (iVar7 - (int)((ulong)*(undefined8 *)
                                                                                 (&DAT_002df984 +
                                                                                 lVar5) >> 0x20)))
                                         >> 0x10),
                            iVar6 + (int)((ulong)(lVar4 * (iVar6 - (int)*(undefined8 *)
                                                                         (&DAT_002df984 + lVar5)))
                                         >> 0x10));
        local_8 = CONCAT44(iVar9 + (int)((ulong)(lVar4 * (iVar9 - (int)((ulong)*(undefined8 *)
                                                                                (&DAT_002df9c0 +
                                                                                (long)iVar1 * 8) >>
                                                                       0x20))) >> 0x10),
                           iVar8 + (int)((ulong)(lVar4 * (iVar8 - (int)*(undefined8 *)
                                                                        (&DAT_002df9c0 +
                                                                        (long)iVar1 * 8))) >> 0x10))
        ;
        lVar5 = (long)local_18 - (long)*(int *)(&DAT_002df98c + lVar5);
      }
      local_18 = local_18 + (int)((ulong)(sVar2 * lVar5) >> 0x10);
    }
  }
  else {
    local_18 = 0x552b622;
    local_20 = 0xaa4fada0552b622;
    local_8 = 0x36bdf0a021da4ed;
  }
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 8);
  uVar3 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
  if (0xff < (int)uVar3) {
    uVar3 = 0x100;
  }
  *(uint *)(param_1 + 8) = uVar3;
  FUN_00f0164c(param_2,&local_20,&local_8,param_1,param_2,param_3);
  return;
}

