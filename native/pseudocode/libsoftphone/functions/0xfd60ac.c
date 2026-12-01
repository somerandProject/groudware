// rea decompile_all
// name: FUN_00fd60ac
// address: 0xfd60ac
// body: available
// range: 0xfd60ac-0xfd627f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd60ac(long param_1,byte *param_2,ulong *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  ulong uVar7;
  byte *pbVar8;
  uint uVar9;
  ulong local_28;
  
  if (*(char *)(param_1 + 3) == '\0') {
    if (*(char *)(param_1 + 4) != '\0') {
      uVar5 = FUN_00fd62f8(param_2 + 4,param_3);
      param_3[1] = 0;
      param_3[2] = 0;
      sVar6 = (uVar5 & 0xff) + 4;
      goto LAB_00fd6200;
    }
    pbVar8 = param_2 + *(byte *)(param_1 + 7);
    uVar9 = (uint)*pbVar8;
    if ((char)*pbVar8 < '\0') {
      bVar4 = pbVar8[1];
      if ((char)bVar4 < '\0') {
        if ((char)pbVar8[2] < '\0') {
          uVar7 = FUN_00fd62f8(pbVar8,&local_28);
          uVar7 = uVar7 & 0xff;
          uVar9 = (uint)local_28;
          if (local_28 >> 0x20 != 0) {
            uVar9 = 0xffffffff;
          }
        }
        else {
          uVar9 = (uVar9 & 0x7f) << 0xe | pbVar8[2] & 0x7f | (bVar4 & 0x7f) << 7;
          uVar7 = 3;
        }
      }
      else {
        uVar9 = (uVar9 & 0x7f) << 7 | (uint)bVar4;
        uVar7 = 2;
      }
    }
    else {
      uVar7 = 1;
    }
    pbVar8 = pbVar8 + uVar7;
    *param_3 = (ulong)uVar9;
  }
  else {
    bVar4 = *param_2;
    uVar9 = (uint)bVar4;
    if ((char)bVar4 < '\0') {
      bVar1 = param_2[1];
      if ((char)bVar1 < '\0') {
        if ((char)param_2[2] < '\0') {
          uVar7 = FUN_00fd62f8(param_2,&local_28);
          uVar7 = uVar7 & 0xff;
          uVar9 = (uint)local_28;
          if (local_28 >> 0x20 != 0) {
            uVar9 = 0xffffffff;
          }
        }
        else {
          uVar9 = (bVar4 & 0x7f) << 0xe | param_2[2] & 0x7f | (bVar1 & 0x7f) << 7;
          uVar7 = 3;
        }
      }
      else {
        uVar9 = (bVar4 & 0x7f) << 7 | (uint)bVar1;
        uVar7 = 2;
      }
    }
    else {
      uVar7 = 1;
    }
    bVar4 = FUN_00fd62f8(param_2 + uVar7,param_3);
    pbVar8 = param_2 + uVar7 + bVar4;
  }
  *(uint *)(param_3 + 2) = uVar9;
  param_3[1] = (ulong)pbVar8;
  if (*(ushort *)(param_1 + 10) < uVar9) {
    uVar5 = *(ushort *)(param_1 + 0xc);
    uVar9 = uVar9 - uVar5;
    uVar2 = *(int *)(*(long *)(param_1 + 0x48) + 0x34) - 4;
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar9 / uVar2;
    }
    uVar9 = (uVar9 - uVar3 * uVar2) + (uint)uVar5;
    uVar2 = (uint)uVar5;
    if ((int)uVar9 <= (int)(uint)*(ushort *)(param_1 + 10)) {
      uVar2 = uVar9;
    }
    sVar6 = ((short)pbVar8 + (short)uVar2) - (short)param_2;
    *(short *)((long)param_3 + 0x14) = (short)uVar2;
    *(short *)((long)param_3 + 0x16) = sVar6;
    *(short *)(param_3 + 3) = sVar6 + 4;
    return;
  }
  uVar2 = uVar9 + ((int)pbVar8 - (int)param_2);
  *(short *)((long)param_3 + 0x14) = (short)uVar9;
  *(undefined2 *)((long)param_3 + 0x16) = 0;
  sVar6 = 4;
  if ((uVar2 & 0xfffc) != 0) {
    sVar6 = (short)uVar2;
  }
LAB_00fd6200:
  *(short *)(param_3 + 3) = sVar6;
  return;
}

