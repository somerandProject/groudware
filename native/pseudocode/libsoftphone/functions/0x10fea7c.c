// rea decompile_all
// name: FUN_010fea7c
// address: 0x10fea7c
// body: available
// range: 0x10fea7c-0x10fec97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010fea7c(long *param_1,uint param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined8 local_68;
  undefined6 uStack_60;
  undefined2 uStack_5a;
  undefined6 uStack_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x40);
    *puVar4 = *param_4;
    *(undefined1 *)(puVar4 + 5) = 0;
    *(undefined4 **)(puVar4 + 2) = puVar4 + 5;
    puVar4[4] = 0;
    FUN_0121c688(puVar4 + 2,param_4 + 2);
    uVar9 = *(undefined8 *)(param_4 + 8);
    uVar8 = *(undefined8 *)(param_4 + 6);
    uVar7 = *(undefined8 *)((long)param_4 + 0x26);
    *(undefined1 *)(puVar4 + 0xf) = 0;
    *(undefined4 **)(puVar4 + 0xc) = puVar4 + 0xf;
    *(undefined8 *)((long)puVar4 + 0x26) = uVar7;
    *(undefined8 *)(puVar4 + 8) = uVar9;
    *(undefined8 *)(puVar4 + 6) = uVar8;
    puVar4[0xe] = 0;
    FUN_0121c688(puVar4 + 0xc,param_4 + 0xc);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar5 = *param_4;
    local_78 = local_6c;
    local_70 = 0;
    local_6c[0] = 0;
    FUN_0121c688(&local_78,param_4 + 2);
    local_68 = *(undefined8 *)(param_4 + 6);
    local_50 = local_44;
    uStack_60 = (undefined6)*(undefined8 *)(param_4 + 8);
    uStack_5a = (undefined2)*(undefined8 *)((long)param_4 + 0x26);
    uStack_58 = (undefined6)((ulong)*(undefined8 *)((long)param_4 + 0x26) >> 0x10);
    local_48 = 0;
    local_44[0] = 0;
    FUN_0121c688(&local_50,param_4 + 0xc);
    puVar4 = (undefined4 *)(*param_1 + (long)(int)param_1[1] * 0x40);
    puVar4[4] = 0;
    *(undefined1 *)(puVar4 + 5) = 0;
    *(undefined4 **)(puVar4 + 2) = puVar4 + 5;
    *puVar4 = puVar4[-0x10];
    FUN_0121c688(puVar4 + 2,puVar4 + -0xe);
    *(undefined1 *)(puVar4 + 0xf) = 0;
    *(undefined4 **)(puVar4 + 0xc) = puVar4 + 0xf;
    puVar4[0xe] = 0;
    *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(puVar4 + -8);
    *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(puVar4 + -10);
    *(undefined8 *)((long)puVar4 + 0x26) = *(undefined8 *)((long)puVar4 + -0x1a);
    FUN_0121c688(puVar4 + 0xc,puVar4 + -4);
    lVar6 = param_1[1];
    iVar1 = (int)lVar6 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar2 = (long)(int)param_2 + 1;
      iVar3 = (int)lVar6 + ~param_2;
      iVar1 = iVar1 - (int)lVar2;
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
      FUN_010fec98(*param_1 + lVar2 * 0x40,*param_1 + (long)(int)param_2 * 0x40,iVar3);
    }
    puVar4 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x40);
    *puVar4 = uVar5;
    FUN_0121cd54(puVar4 + 2,&local_78,0,0x7fffffff);
    *(ulong *)(puVar4 + 8) = CONCAT26(uStack_5a,uStack_60);
    *(undefined8 *)(puVar4 + 6) = local_68;
    *(ulong *)((long)puVar4 + 0x26) = CONCAT62(uStack_58,uStack_5a);
    FUN_0121cd54(puVar4 + 0xc,&local_50,0,0x7fffffff);
    FUN_0121c4d4(&local_50);
    FUN_0121c4d4(&local_78);
  }
  return;
}

