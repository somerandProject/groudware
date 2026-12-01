// rea decompile_all
// name: FUN_010d7694
// address: 0x10d7694
// body: available
// range: 0x10d7694-0x10d7867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d7694(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined2 uStack_78;
  undefined6 uStack_76;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    uVar9 = *(undefined8 *)((long)param_4 + 10);
    uVar13 = param_4[1];
    uVar11 = *param_4;
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x30);
    *(undefined8 *)((long)puVar5 + 0x12) = *(undefined8 *)((long)param_4 + 0x12);
    *(undefined8 *)((long)puVar5 + 10) = uVar9;
    puVar5[1] = uVar13;
    *puVar5 = uVar11;
    *(undefined4 *)(puVar5 + 5) = 0;
    *(undefined1 *)((long)puVar5 + 0x2c) = 0;
    puVar5[4] = (undefined1 *)((long)puVar5 + 0x2c);
    FUN_0121c688(puVar5 + 4,param_4 + 4);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar9 = *param_4;
    uVar13 = *(undefined8 *)((long)param_4 + 0x12);
    uVar11 = *(undefined8 *)((long)param_4 + 10);
    local_60 = local_54;
    local_58 = 0;
    uStack_78 = (undefined2)param_4[1];
    uStack_76 = (undefined6)uVar11;
    local_54[0] = 0;
    FUN_0121c688(&local_60,param_4 + 4);
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x30);
    *(undefined4 *)(puVar5 + 5) = 0;
    *(undefined1 *)((long)puVar5 + 0x2c) = 0;
    puVar5[1] = puVar5[-5];
    *puVar5 = puVar5[-6];
    *(undefined8 *)((long)puVar5 + 0x12) = *(undefined8 *)((long)puVar5 + -0x1e);
    *(undefined8 *)((long)puVar5 + 10) = *(undefined8 *)((long)puVar5 + -0x26);
    puVar5[4] = (undefined1 *)((long)puVar5 + 0x2c);
    FUN_0121c688(puVar5 + 4,puVar5 + -2);
    lVar8 = param_1[1];
    iVar1 = (int)lVar8 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar7 = (int)lVar8 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      if (iVar1 <= iVar7) {
        iVar7 = iVar1;
      }
      if (iVar7 != 0) {
        lVar6 = *param_1 + (long)(int)param_2 * 0x30;
        lVar4 = (long)iVar7;
        lVar8 = lVar6 + 0x30;
        do {
          lVar2 = lVar6 + lVar4 * 0x30;
          lVar3 = lVar8 + lVar4 * 0x30;
          uVar10 = *(undefined8 *)(lVar2 + -0x30);
          uVar14 = *(undefined8 *)(lVar2 + -0x1e);
          uVar12 = *(undefined8 *)(lVar2 + -0x26);
          *(undefined8 *)(lVar3 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
          *(undefined8 *)(lVar3 + -0x30) = uVar10;
          *(undefined8 *)(lVar3 + -0x1e) = uVar14;
          *(undefined8 *)(lVar3 + -0x26) = uVar12;
          FUN_0121cd54(lVar3 + -0x10,lVar2 + -0x10,0,0x7fffffff);
          iVar7 = iVar7 + -1;
          lVar6 = lVar6 + -0x30;
          lVar8 = lVar8 + -0x30;
        } while (iVar7 != 0);
      }
    }
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x30);
    *(undefined8 *)((long)puVar5 + 0x12) = uVar13;
    *(undefined8 *)((long)puVar5 + 10) = uVar11;
    puVar5[1] = CONCAT62(uStack_76,uStack_78);
    *puVar5 = uVar9;
    FUN_0121cd54(puVar5 + 4,&local_60,0,0x7fffffff);
    FUN_0121c4d4(&local_60);
  }
  return;
}

