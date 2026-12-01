// rea decompile_all
// name: FUN_007cc92c
// address: 0x7cc92c
// body: available
// range: 0x7cc92c-0x7ccbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007cc92c(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined8 local_88;
  undefined6 uStack_80;
  undefined2 uStack_7a;
  undefined6 uStack_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x58);
    *(undefined4 *)(puVar5 + 1) = 0;
    *(undefined1 *)((long)puVar5 + 0xc) = 0;
    *puVar5 = (undefined1 *)((long)puVar5 + 0xc);
    FUN_0121c688(puVar5,param_4);
    *(undefined4 *)(puVar5 + 3) = 0;
    *(undefined1 *)((long)puVar5 + 0x1c) = 0;
    puVar5[2] = (undefined1 *)((long)puVar5 + 0x1c);
    FUN_0121c688(puVar5 + 2,param_4 + 0x10);
    uVar7 = *(undefined8 *)(param_4 + 0x28);
    uVar6 = *(undefined8 *)(param_4 + 0x20);
    uVar4 = *(undefined8 *)(param_4 + 0x2e);
    *(undefined1 *)((long)puVar5 + 0x44) = 0;
    puVar5[7] = (undefined1 *)((long)puVar5 + 0x44);
    *(undefined8 *)((long)puVar5 + 0x2e) = uVar4;
    puVar5[5] = uVar7;
    puVar5[4] = uVar6;
    *(undefined4 *)(puVar5 + 8) = 0;
    FUN_0121c688(puVar5 + 7,param_4 + 0x38);
    uVar4 = *(undefined8 *)(param_4 + 0x48);
    puVar5[10] = *(undefined8 *)(param_4 + 0x50);
    puVar5[9] = uVar4;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_a8 = local_9c;
    local_a0 = 0;
    local_9c[0] = 0;
    FUN_0121c688(&local_a8,param_4);
    local_98 = local_8c;
    local_90 = 0;
    local_8c[0] = 0;
    FUN_0121c688(&local_98,param_4 + 0x10);
    local_88 = *(undefined8 *)(param_4 + 0x20);
    local_70 = local_64;
    uStack_80 = (undefined6)*(undefined8 *)(param_4 + 0x28);
    uStack_7a = (undefined2)*(undefined8 *)(param_4 + 0x2e);
    uStack_78 = (undefined6)((ulong)*(undefined8 *)(param_4 + 0x2e) >> 0x10);
    local_68 = 0;
    local_64[0] = 0;
    FUN_0121c688(&local_70,param_4 + 0x38);
    uStack_58 = *(undefined8 *)(param_4 + 0x50);
    local_60 = *(undefined8 *)(param_4 + 0x48);
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x58);
    *(undefined4 *)(puVar5 + 1) = 0;
    *(undefined1 *)((long)puVar5 + 0xc) = 0;
    *puVar5 = (undefined1 *)((long)puVar5 + 0xc);
    FUN_0121c688(puVar5,puVar5 + -0xb);
    *(undefined4 *)(puVar5 + 3) = 0;
    *(undefined1 *)((long)puVar5 + 0x1c) = 0;
    puVar5[2] = (undefined1 *)((long)puVar5 + 0x1c);
    FUN_0121c688(puVar5 + 2,puVar5 + -9);
    *(undefined1 *)((long)puVar5 + 0x44) = 0;
    puVar5[7] = (undefined1 *)((long)puVar5 + 0x44);
    *(undefined4 *)(puVar5 + 8) = 0;
    puVar5[5] = puVar5[-6];
    puVar5[4] = puVar5[-7];
    *(undefined8 *)((long)puVar5 + 0x2e) = *(undefined8 *)((long)puVar5 + -0x2a);
    FUN_0121c688(puVar5 + 7,puVar5 + -4);
    puVar5[10] = puVar5[-1];
    puVar5[9] = puVar5[-2];
    lVar3 = param_1[1];
    iVar1 = (int)lVar3 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar3 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar3 = *param_1 + (long)(int)param_2 * 0x58;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      FUN_007ccd90(lVar3 + 0x58,lVar3,iVar2);
    }
    lVar3 = *param_1 + (long)(int)param_2 * 0x58;
    FUN_0121cd54(lVar3,&local_a8,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x10,&local_98,0,0x7fffffff);
    *(ulong *)(lVar3 + 0x28) = CONCAT26(uStack_7a,uStack_80);
    *(undefined8 *)(lVar3 + 0x20) = local_88;
    *(ulong *)(lVar3 + 0x2e) = CONCAT62(uStack_78,uStack_7a);
    FUN_0121cd54(lVar3 + 0x38,&local_70,0,0x7fffffff);
    *(undefined8 *)(lVar3 + 0x50) = uStack_58;
    *(undefined8 *)(lVar3 + 0x48) = local_60;
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(&local_98);
    FUN_0121c4d4(&local_a8);
  }
  return;
}

