// rea decompile_all
// name: FUN_00cfbecc
// address: 0xcfbecc
// body: available
// range: 0xcfbecc-0xcfc09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cfbecc(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [12];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    uVar13 = param_4[1];
    uVar11 = *param_4;
    puVar7 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x28);
    *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(param_4 + 2);
    puVar7[1] = uVar13;
    *puVar7 = uVar11;
    *(undefined4 *)(puVar7 + 4) = 0;
    *(undefined1 *)((long)puVar7 + 0x24) = 0;
    puVar7[3] = (undefined1 *)((long)puVar7 + 0x24);
    FUN_0121c688(puVar7 + 3,param_4 + 3);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar13 = param_4[1];
    uVar11 = *param_4;
    uVar4 = *(undefined4 *)(param_4 + 2);
    local_68 = local_5c;
    local_60 = 0;
    local_5c[0] = 0;
    FUN_0121c688(&local_68,param_4 + 3);
    puVar7 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x28);
    *(undefined4 *)(puVar7 + 4) = 0;
    *(undefined1 *)((long)puVar7 + 0x24) = 0;
    puVar7[1] = puVar7[-4];
    *puVar7 = puVar7[-5];
    *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar7 + -3);
    puVar7[3] = (undefined1 *)((long)puVar7 + 0x24);
    FUN_0121c688(puVar7 + 3,puVar7 + -2);
    lVar10 = param_1[1];
    iVar1 = (int)lVar10 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar9 = (int)lVar10 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      if (iVar1 <= iVar9) {
        iVar9 = iVar1;
      }
      if (iVar9 != 0) {
        lVar8 = *param_1 + (long)(int)param_2 * 0x28;
        lVar6 = (long)iVar9;
        lVar10 = lVar8 + 0x28;
        do {
          lVar2 = lVar8 + lVar6 * 0x28;
          lVar3 = lVar10 + lVar6 * 0x28;
          uVar12 = *(undefined8 *)(lVar2 + -0x28);
          uVar5 = *(undefined4 *)(lVar2 + -0x18);
          *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar2 + -0x20);
          *(undefined8 *)(lVar3 + -0x28) = uVar12;
          *(undefined4 *)(lVar3 + -0x18) = uVar5;
          FUN_0121cd54(lVar3 + -0x10,lVar2 + -0x10,0,0x7fffffff);
          iVar9 = iVar9 + -1;
          lVar8 = lVar8 + -0x28;
          lVar10 = lVar10 + -0x28;
        } while (iVar9 != 0);
      }
    }
    puVar7 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x28);
    *(undefined4 *)(puVar7 + 2) = uVar4;
    puVar7[1] = uVar13;
    *puVar7 = uVar11;
    FUN_0121cd54(puVar7 + 3,&local_68,0,0x7fffffff);
    FUN_0121c4d4(&local_68);
  }
  return;
}

