// rea decompile_all
// name: FUN_010bc99c
// address: 0x10bc99c
// body: available
// range: 0x10bc99c-0x10bcc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_010bc99c(long param_1,undefined8 *param_2)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_60 = (undefined8 *)0x0;
  local_58 = 0;
  local_50 = &DAT_002a1f58;
  local_48 = 1;
                    /* try { // try from 010bc9d4 to 010bc9eb has its CatchHandler @ 010bcc0c */
  FUN_0121bea4(&local_60,&local_40,&local_50,0x7fffffff,1);
  iVar5 = *(int *)(local_60 + 1);
  if (iVar5 == 0) {
LAB_010bca74:
    lVar6 = (long)(int)local_58 + -1;
    do {
      if (lVar6 == 0) goto LAB_010bcafc;
      pbVar7 = (byte *)local_60[lVar6 * 2];
      iVar5 = *(int *)(local_60 + lVar6 * 2 + 1);
      lVar6 = lVar6 + -1;
      pbVar1 = (byte *)&DAT_002bc31a;
      if (pbVar7 != (byte *)0x0) {
        pbVar1 = pbVar7;
      }
      if ((iVar5 == 0) || (0x19 < (*pbVar1 & 0xffffffdf) - 0x41)) break;
      uVar2 = iVar5 - 1;
      uVar8 = (ulong)(int)uVar2;
      do {
        if (uVar8 == 0) {
          uVar8 = (ulong)uVar2;
          break;
        }
        pbVar7 = pbVar1 + uVar8;
        uVar8 = uVar8 - 1;
      } while ((*(byte *)((ulong)*pbVar7 + __ctype_ + 1) & 7) != 0);
    } while ((uint)uVar8 == uVar2);
    if ((int)((long)(int)local_58 + -1) == (int)lVar6) {
LAB_010bcafc:
                    /* try { // try from 010bcafc to 010bcb0b has its CatchHandler @ 010bcc08 */
      FUN_0121cbc8(param_1,local_60,0,0x7fffffff);
      uVar8 = (ulong)((int)local_58 - 1U);
      puVar4 = local_60;
      if ((int)local_58 - 1U == 0) {
        iVar5 = 0;
      }
      else {
        do {
          FUN_0121cd54(puVar4,puVar4 + 2,0,0x7fffffff);
          uVar8 = uVar8 - 1;
          puVar4 = puVar4 + 2;
        } while (uVar8 != 0);
        iVar5 = (int)local_58 + -1;
      }
      local_58 = CONCAT44(local_58._4_4_,iVar5);
      FUN_0121c4d4(local_60 + (long)iVar5 * 2);
      uVar9 = 1;
      puVar4 = *(undefined8 **)(param_1 + 0x10);
      uVar10 = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 **)(param_1 + 0x10) = local_60;
      *(undefined8 *)(param_1 + 0x18) = local_58;
      local_58._0_4_ = (int)uVar10;
      local_60 = puVar4;
      iVar5 = (int)local_58;
      goto joined_r0x010bcb94;
    }
  }
  else {
    pbVar1 = (byte *)&DAT_002bc31a;
    if ((byte *)*local_60 != (byte *)0x0) {
      pbVar1 = (byte *)*local_60;
    }
    if ((*pbVar1 & 0xffffffdf) - 0x41 < 0x1a) {
      lVar6 = 0;
      do {
        if (1 - (long)iVar5 == lVar6) goto LAB_010bca74;
        lVar3 = lVar6 + (long)iVar5 + -1;
        lVar6 = lVar6 + -1;
      } while ((*(byte *)((ulong)pbVar1[lVar3] + __ctype_ + 1) & 7) != 0);
      if ((int)lVar6 == 0) goto LAB_010bca74;
    }
  }
  uVar9 = 0;
  uVar10 = local_58;
  iVar5 = (int)local_58;
joined_r0x010bcb94:
  local_58 = uVar10;
  if (iVar5 != 0) {
    iVar5 = iVar5 + -1;
    local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
    local_58 = CONCAT44(local_58._4_4_,iVar5);
    FUN_0121c4d4(local_60 + (long)iVar5 * 2);
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar6 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4(local_60 + (lVar6 + -1) * 2);
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (undefined8 *)0x0) {
    operator_delete__(local_60);
  }
  return uVar9;
}

