// rea decompile_all
// name: FUN_00fe5a20
// address: 0xfe5a20
// body: available
// range: 0xfe5a20-0xfe5ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe5a20(long param_1,int param_2,byte *param_3,long param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong local_68;
  
  *(undefined1 *)(param_4 + 10) = 0;
  bVar2 = *param_3;
  uVar10 = (uint)bVar2;
  lVar9 = *(long *)(param_4 + 0x10);
  if ((char)bVar2 < '\0') {
    bVar3 = param_3[1];
    if ((char)bVar3 < '\0') {
      if ((char)param_3[2] < '\0') {
        uVar4 = FUN_00fd62f8(param_3,&local_68);
        uVar4 = uVar4 & 0xff;
        uVar10 = (uint)local_68;
        if (local_68 >> 0x20 != 0) {
          uVar10 = 0xffffffff;
        }
      }
      else {
        uVar4 = 3;
        uVar10 = ((uint)param_3[2] | (uint)bVar2 << 0xe) & 0x1fc07f | (bVar3 & 0x7f) << 7;
      }
    }
    else {
      uVar4 = 2;
      uVar10 = (bVar2 & 0x7f) << 7 | (uint)bVar3;
    }
  }
  else {
    uVar4 = 1;
  }
  uVar11 = 0;
  uVar12 = uVar10;
  do {
    if ((uVar10 <= uVar4) || (param_2 < (int)uVar12)) break;
    pbVar1 = param_3 + uVar4;
    bVar2 = *pbVar1;
    uVar7 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      bVar3 = pbVar1[1];
      if ((char)bVar3 < '\0') {
        if ((char)pbVar1[2] < '\0') {
          uVar6 = FUN_00fd62f8(pbVar1,&local_68);
          uVar7 = (uint)local_68;
          if (local_68 >> 0x20 != 0) {
            uVar7 = 0xffffffff;
          }
        }
        else {
          uVar6 = 3;
          uVar7 = ((uint)pbVar1[2] | (uint)bVar2 << 0xe) & 0x1fc07f | (bVar3 & 0x7f) << 7;
        }
      }
      else {
        uVar6 = 2;
        uVar7 = (bVar2 & 0x7f) << 7 | (uint)bVar3;
      }
    }
    else {
      uVar6 = 1;
    }
    uVar4 = uVar4 + (uVar6 & 0xff);
    *(undefined1 *)(lVar9 + 10) = *(undefined1 *)(param_1 + 4);
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    *(undefined4 *)(lVar9 + 0x20) = 0;
    *(undefined8 *)(lVar9 + 0x28) = uVar8;
    iVar5 = FUN_00fe45bc(param_3 + (int)uVar12,uVar7,lVar9);
    uVar12 = iVar5 + uVar12;
    lVar9 = lVar9 + 0x38;
    uVar11 = uVar11 + 1;
  } while (uVar11 < *(ushort *)(param_4 + 8));
  *(short *)(param_4 + 8) = (short)uVar11;
  return;
}

