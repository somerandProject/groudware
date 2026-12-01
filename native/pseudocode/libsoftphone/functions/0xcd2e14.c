// rea decompile_all
// name: FUN_00cd2e14
// address: 0xcd2e14
// body: available
// range: 0xcd2e14-0xcd3003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cd2fcc) */
/* WARNING: Removing unreachable block (ram,0x00cd2fe4) */

void FUN_00cd2e14(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  undefined1 *puStack_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x18);
    *puVar4 = *param_4;
    *param_4 = &DAT_003217e4;
    *(undefined1 *)((long)puVar4 + 0x14) = 0;
    puVar4[1] = (undefined1 *)((long)puVar4 + 0x14);
    *(undefined4 *)(puVar4 + 2) = 0;
    FUN_0121c688(puVar4 + 1,param_4 + 1);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    puStack_50 = local_44;
    local_48 = 0;
    uVar5 = *param_4;
    local_44[0] = 0;
    *param_4 = &DAT_003217e4;
    FUN_0121c688(&puStack_50,param_4 + 1);
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x18);
    uVar6 = puVar4[-3];
    puVar4[-3] = &DAT_003217e4;
    *(undefined4 *)(puVar4 + 2) = 0;
    *(undefined1 *)((long)puVar4 + 0x14) = 0;
    *puVar4 = uVar6;
    puVar4[1] = (undefined1 *)((long)puVar4 + 0x14);
    FUN_0121c688(puVar4 + 1,puVar4 + -2);
    lVar3 = param_1[1];
    iVar2 = (int)lVar3 + 1;
    *(int *)(param_1 + 1) = iVar2;
    if (2 < (int)(iVar2 - param_2)) {
      iVar1 = (int)lVar3 + ~param_2;
      iVar2 = ~param_2 + iVar2;
      lVar3 = *param_1 + (long)(int)param_2 * 0x18;
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      FUN_00cd3004(lVar3 + 0x18,lVar3,iVar1);
    }
    lVar9 = *param_1;
    lVar7 = (long)(int)param_2 * 0x18;
    lVar3 = *(long *)(lVar9 + lVar7);
    *(undefined8 *)(lVar9 + lVar7) = uVar5;
    if (*(int *)(lVar3 + -4) != 0) {
      pvVar8 = (void *)(lVar3 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar2 == 1) {
        operator_delete__(pvVar8);
      }
    }
    FUN_0121cd54(lVar9 + (long)(int)param_2 * 0x18 + 8,&puStack_50,0,0x7fffffff);
    FUN_0121c4d4(&puStack_50);
  }
  return;
}

