// rea decompile_all
// name: FUN_00e946f8
// address: 0xe946f8
// body: available
// range: 0xe946f8-0xe9490b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e946f8(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  
  iVar3 = FUN_0121de88(param_3,0x3a,0);
  if (iVar3 != 0x7fffffff) {
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined1 *)*param_1 = 0;
    }
    else {
      puVar4 = (undefined8 *)FUN_0121cbc8(param_1,param_3,0,iVar3);
      lVar7 = (long)*(int *)(puVar4 + 1);
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar4;
      }
      iVar5 = *(int *)(puVar4 + 1) + 1;
      do {
        if (lVar7 == 0) {
          iVar5 = 0;
          break;
        }
        lVar2 = lVar7 + -1;
        lVar7 = lVar7 + -1;
        iVar5 = iVar5 + -1;
        uVar9 = (uint)*(byte *)((long)puVar1 + lVar2);
      } while ((uVar9 == 0x20) || (uVar9 - 9 < 5));
      puVar4 = (undefined8 *)FUN_0121d9a4(puVar4,iVar5,0x7fffffff);
      uVar9 = *(uint *)(puVar4 + 1);
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar4;
      }
      if (uVar9 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        do {
          uVar8 = (uint)*(byte *)((long)puVar1 + uVar6);
          if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4))
          goto LAB_00e94800;
          uVar6 = uVar6 + 1;
        } while (uVar9 != uVar6);
        uVar6 = (ulong)uVar9;
      }
LAB_00e94800:
      FUN_0121d9a4(puVar4,0,uVar6);
    }
    if (iVar3 + 1 == *(int *)(param_3 + 8)) {
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined1 *)*param_2 = 0;
      iVar3 = *(int *)(param_1 + 1);
    }
    else {
      puVar4 = (undefined8 *)FUN_0121cbc8(param_2,param_3,iVar3 + 1,0x7fffffff);
      lVar7 = (long)*(int *)(puVar4 + 1);
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar4;
      }
      iVar3 = *(int *)(puVar4 + 1) + 1;
      do {
        if (lVar7 == 0) {
          iVar3 = 0;
          break;
        }
        lVar2 = lVar7 + -1;
        lVar7 = lVar7 + -1;
        iVar3 = iVar3 + -1;
        uVar9 = (uint)*(byte *)((long)puVar1 + lVar2);
      } while ((uVar9 == 0x20) || (uVar9 - 9 < 5));
      puVar4 = (undefined8 *)FUN_0121d9a4(puVar4,iVar3,0x7fffffff);
      uVar9 = *(uint *)(puVar4 + 1);
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar4;
      }
      if (uVar9 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        do {
          uVar8 = (uint)*(byte *)((long)puVar1 + uVar6);
          if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4))
          goto LAB_00e948e4;
          uVar6 = uVar6 + 1;
        } while (uVar9 != uVar6);
        uVar6 = (ulong)uVar9;
      }
LAB_00e948e4:
      FUN_0121d9a4(puVar4,0,uVar6);
      iVar3 = *(int *)(param_1 + 1);
    }
    if (iVar3 != 0) {
      return *(int *)(param_2 + 1) != 0;
    }
  }
  return false;
}

