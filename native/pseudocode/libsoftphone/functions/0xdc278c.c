// rea decompile_all
// name: FUN_00dc278c
// address: 0xdc278c
// body: available
// range: 0xdc278c-0xdc2a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc278c(long *param_1,uint param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined8 local_98;
  undefined6 uStack_90;
  undefined2 uStack_8a;
  undefined6 uStack_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar6 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x60);
    *puVar6 = *param_4;
    *(undefined1 *)(puVar6 + 5) = 0;
    *(undefined4 **)(puVar6 + 2) = puVar6 + 5;
    puVar6[4] = 0;
    FUN_0121c688(puVar6 + 2,param_4 + 2);
    uVar5 = *(undefined8 *)((long)param_4 + 0x26);
    uVar8 = *(undefined8 *)(param_4 + 8);
    uVar7 = *(undefined8 *)(param_4 + 6);
    puVar6[0xe] = 0;
    *(undefined8 *)((long)puVar6 + 0x26) = uVar5;
    *(undefined1 *)(puVar6 + 0xf) = 0;
    *(undefined8 *)(puVar6 + 8) = uVar8;
    *(undefined8 *)(puVar6 + 6) = uVar7;
    *(undefined4 **)(puVar6 + 0xc) = puVar6 + 0xf;
    FUN_0121c688(puVar6 + 0xc,param_4 + 0xc);
    puVar6[0x12] = 0;
    *(undefined1 *)(puVar6 + 0x13) = 0;
    *(undefined4 **)(puVar6 + 0x10) = puVar6 + 0x13;
    FUN_0121c688(puVar6 + 0x10,param_4 + 0x10);
    *(undefined1 *)(puVar6 + 0x17) = 0;
    *(undefined4 **)(puVar6 + 0x14) = puVar6 + 0x17;
    puVar6[0x16] = 0;
    FUN_0121c688(puVar6 + 0x14,param_4 + 0x14);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar3 = *param_4;
    local_a8 = local_9c;
    local_a0 = 0;
    local_9c[0] = 0;
    FUN_0121c688(&local_a8,param_4 + 2);
    local_98 = *(undefined8 *)(param_4 + 6);
    local_80 = local_74;
    uStack_90 = (undefined6)*(undefined8 *)(param_4 + 8);
    uStack_8a = (undefined2)*(undefined8 *)((long)param_4 + 0x26);
    uStack_88 = (undefined6)((ulong)*(undefined8 *)((long)param_4 + 0x26) >> 0x10);
    local_78 = 0;
    local_74[0] = 0;
    FUN_0121c688(&local_80,param_4 + 0xc);
    local_70 = local_64;
    local_68 = 0;
    local_64[0] = 0;
    FUN_0121c688(&local_70,param_4 + 0x10);
    local_60 = local_54;
    local_58 = 0;
    local_54[0] = 0;
    FUN_0121c688(&local_60,param_4 + 0x14);
    puVar6 = (undefined4 *)(*param_1 + (long)(int)param_1[1] * 0x60);
    puVar6[4] = 0;
    *(undefined1 *)(puVar6 + 5) = 0;
    *(undefined4 **)(puVar6 + 2) = puVar6 + 5;
    *puVar6 = puVar6[-0x18];
    FUN_0121c688(puVar6 + 2,puVar6 + -0x16);
    puVar6[0xe] = 0;
    *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(puVar6 + -0x10);
    *(undefined8 *)(puVar6 + 6) = *(undefined8 *)(puVar6 + -0x12);
    *(undefined1 *)(puVar6 + 0xf) = 0;
    *(undefined8 *)((long)puVar6 + 0x26) = *(undefined8 *)((long)puVar6 + -0x3a);
    *(undefined4 **)(puVar6 + 0xc) = puVar6 + 0xf;
    FUN_0121c688(puVar6 + 0xc,puVar6 + -0xc);
    puVar6[0x12] = 0;
    *(undefined1 *)(puVar6 + 0x13) = 0;
    *(undefined4 **)(puVar6 + 0x10) = puVar6 + 0x13;
    FUN_0121c688(puVar6 + 0x10,puVar6 + -8);
    *(undefined1 *)(puVar6 + 0x17) = 0;
    *(undefined4 **)(puVar6 + 0x14) = puVar6 + 0x17;
    puVar6[0x16] = 0;
    FUN_0121c688(puVar6 + 0x14,puVar6 + -4);
    lVar4 = param_1[1];
    iVar1 = (int)lVar4 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar4 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar4 = *param_1 + (long)(int)param_2 * 0x60;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      FUN_00dc2aa0(lVar4 + 0x60,lVar4,iVar2);
    }
    puVar6 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x60);
    *puVar6 = uVar3;
    FUN_0121cd54(puVar6 + 2,&local_a8,0,0x7fffffff);
    *(ulong *)(puVar6 + 8) = CONCAT26(uStack_8a,uStack_90);
    *(undefined8 *)(puVar6 + 6) = local_98;
    *(ulong *)((long)puVar6 + 0x26) = CONCAT62(uStack_88,uStack_8a);
    FUN_0121cd54(puVar6 + 0xc,&local_80,0,0x7fffffff);
    FUN_0121cd54(puVar6 + 0x10,&local_70,0,0x7fffffff);
    FUN_0121cd54(puVar6 + 0x14,&local_60,0,0x7fffffff);
    FUN_0121c4d4(&local_60);
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_a8);
  }
  return;
}

