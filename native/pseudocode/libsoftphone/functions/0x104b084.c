// rea decompile_all
// name: FUN_0104b084
// address: 0x104b084
// body: available
// range: 0x104b084-0x104b23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0104b084(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  int *local_60;
  undefined8 local_58;
  
  local_60 = (int *)0x0;
  local_58 = 0;
  if ((int)param_3[1] != 0) {
    uVar3 = 0;
    lVar8 = 0;
    do {
      bVar1 = *(byte *)(*param_3 + lVar8);
      uVar6 = bVar1 & 0x7f | (int)uVar3 << 7;
      uVar3 = (ulong)uVar6;
      if ((char)bVar1 < '\0') {
        if (lVar8 + 1U == (ulong)*(uint *)(param_3 + 1)) break;
      }
      else {
        if ((int)local_58 == 0) {
          iVar7 = (int)(uVar3 / 0x28);
          if (local_58._4_4_ == 0) {
            FUN_00d79220(&local_60,0,0,uVar3 / 0x28,1);
            iVar2 = (int)local_58;
          }
          else {
            *local_60 = iVar7;
            local_58 = CONCAT44(local_58._4_4_,1);
            iVar2 = 1;
          }
          uVar6 = uVar6 + iVar7 * -0x28;
          if (iVar2 != local_58._4_4_) goto LAB_0104b194;
          FUN_00d79220(&local_60,iVar2,0,uVar6,1);
        }
        else {
          iVar2 = (int)local_58;
          if ((int)local_58 == local_58._4_4_) {
                    /* try { // try from 0104b110 to 0104b18f has its CatchHandler @ 0104b23c */
            FUN_00d79220(&local_60,local_58 & 0xffffffff,0,uVar3,1);
          }
          else {
LAB_0104b194:
            local_60[iVar2] = uVar6;
            local_58 = CONCAT44(local_58._4_4_,(int)local_58 + 1);
          }
        }
        if (lVar8 + 1U == (ulong)*(uint *)(param_3 + 1)) {
          if (-1 < (char)bVar1) {
            uVar5 = 1;
            piVar4 = (int *)*param_1;
            *param_1 = local_60;
            param_1[1] = local_58;
            local_60 = piVar4;
            local_58._4_4_ = *(uint *)((long)param_1 + 0xc);
            goto LAB_0104b1f4;
          }
          break;
        }
        uVar3 = 0;
      }
      lVar8 = lVar8 + 1;
    } while (uVar3 >> 0x19 == 0);
  }
  uVar5 = 0;
LAB_0104b1f4:
  uVar6 = local_58._4_4_;
  local_58 = (ulong)local_58._4_4_ << 0x20;
  if (uVar6 != 0) {
    memset(local_60,0,(long)(int)(uVar6 << 2));
  }
  if (local_60 != (int *)0x0) {
    operator_delete__(local_60);
  }
  return uVar5;
}

