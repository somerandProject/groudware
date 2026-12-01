// rea decompile_all
// name: FUN_00c139a4
// address: 0xc139a4
// body: available
// range: 0xc139a4-0xc13b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c139a4(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined8 local_70;
  undefined4 local_68;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar3 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x20);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,param_4);
    uVar8 = *(undefined8 *)(param_4 + 0x10);
    *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_4 + 0x18);
    puVar3[2] = uVar8;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_80 = local_74;
    local_78 = 0;
    local_74[0] = 0;
    FUN_0121c688(&local_80,param_4);
    puVar3 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x20);
    local_68 = *(undefined4 *)(param_4 + 0x18);
    local_70 = *(undefined8 *)(param_4 + 0x10);
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    *(undefined4 *)(puVar3 + 1) = 0;
    FUN_0121c688(puVar3,puVar3 + -4);
    puVar3[2] = puVar3[-2];
    *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(puVar3 + -1);
    lVar10 = param_1[1];
    iVar1 = (int)lVar10 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar11 = (long)(int)param_2 + 1;
      uVar2 = (int)lVar10 + ~param_2;
      uVar7 = iVar1 - (int)lVar11;
      if ((int)uVar7 <= (int)uVar2) {
        uVar2 = uVar7;
      }
      uVar9 = (ulong)uVar2;
      if (uVar2 != 0) {
        uVar12 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | uVar9 << 5;
        lVar10 = *param_1 + (long)(int)param_2 * 0x20;
        lVar11 = *param_1 + lVar11 * 0x20;
        do {
          lVar4 = lVar11 + uVar12;
          lVar5 = lVar10 + uVar12;
          FUN_0121cd54(lVar4 + -0x20,lVar5 + -0x20,0,0x7fffffff);
          uVar2 = (int)uVar9 - 1;
          uVar9 = (ulong)uVar2;
          uVar6 = *(undefined4 *)(lVar5 + -8);
          lVar10 = lVar10 + -0x20;
          lVar11 = lVar11 + -0x20;
          *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar5 + -0x10);
          *(undefined4 *)(lVar4 + -8) = uVar6;
        } while (uVar2 != 0);
      }
    }
    lVar10 = *param_1 + (long)(int)param_2 * 0x20;
    FUN_0121cd54(lVar10,&local_80,0,0x7fffffff);
    *(undefined8 *)(lVar10 + 0x10) = local_70;
    *(undefined4 *)(lVar10 + 0x18) = local_68;
    FUN_0121c4d4(&local_80);
  }
  return;
}

