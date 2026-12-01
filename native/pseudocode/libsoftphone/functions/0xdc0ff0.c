// rea decompile_all
// name: FUN_00dc0ff0
// address: 0xdc0ff0
// body: available
// range: 0xdc0ff0-0xdc131f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc0ff0(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 *puStack_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined8 local_a0;
  undefined6 uStack_98;
  undefined2 uStack_92;
  undefined6 uStack_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined4 local_58;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x68);
    *puVar5 = *param_4;
    *(undefined1 *)((long)puVar5 + 0x14) = 0;
    puVar5[1] = (undefined1 *)((long)puVar5 + 0x14);
    *(undefined4 *)(puVar5 + 2) = 0;
    FUN_0121c688(puVar5 + 1,param_4 + 1);
    uVar4 = *(undefined8 *)((long)param_4 + 0x26);
    uVar7 = param_4[4];
    uVar6 = param_4[3];
    *(undefined4 *)(puVar5 + 7) = 0;
    *(undefined8 *)((long)puVar5 + 0x26) = uVar4;
    *(undefined1 *)((long)puVar5 + 0x3c) = 0;
    puVar5[4] = uVar7;
    puVar5[3] = uVar6;
    puVar5[6] = (undefined1 *)((long)puVar5 + 0x3c);
    FUN_0121c688(puVar5 + 6,param_4 + 6);
    *(undefined4 *)(puVar5 + 9) = 0;
    *(undefined1 *)((long)puVar5 + 0x4c) = 0;
    puVar5[8] = (undefined1 *)((long)puVar5 + 0x4c);
    FUN_0121c688(puVar5 + 8,param_4 + 8);
    *(undefined1 *)((long)puVar5 + 0x5c) = 0;
    puVar5[10] = (undefined1 *)((long)puVar5 + 0x5c);
    *(undefined4 *)(puVar5 + 0xb) = 0;
    FUN_0121c688(puVar5 + 10,param_4 + 10);
    *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(param_4 + 0xc);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar4 = *param_4;
    puStack_b0 = local_a4;
    local_a8 = 0;
    local_a4[0] = 0;
    FUN_0121c688(&puStack_b0,param_4 + 1);
    local_a0 = param_4[3];
    local_88 = local_7c;
    uStack_98 = (undefined6)param_4[4];
    uStack_92 = (undefined2)*(undefined8 *)((long)param_4 + 0x26);
    uStack_90 = (undefined6)((ulong)*(undefined8 *)((long)param_4 + 0x26) >> 0x10);
    local_80 = 0;
    local_7c[0] = 0;
    FUN_0121c688(&local_88,param_4 + 6);
    local_78 = local_6c;
    local_70 = 0;
    local_6c[0] = 0;
    FUN_0121c688(&local_78,param_4 + 8);
    local_68 = local_5c;
    local_60 = 0;
    local_5c[0] = 0;
    FUN_0121c688(&local_68,param_4 + 10);
    local_58 = *(undefined4 *)(param_4 + 0xc);
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x68);
    *(undefined4 *)(puVar5 + 2) = 0;
    *(undefined1 *)((long)puVar5 + 0x14) = 0;
    puVar5[1] = (undefined1 *)((long)puVar5 + 0x14);
    *puVar5 = puVar5[-0xd];
    FUN_0121c688(puVar5 + 1,puVar5 + -0xc);
    *(undefined4 *)(puVar5 + 7) = 0;
    puVar5[4] = puVar5[-9];
    puVar5[3] = puVar5[-10];
    *(undefined1 *)((long)puVar5 + 0x3c) = 0;
    *(undefined8 *)((long)puVar5 + 0x26) = *(undefined8 *)((long)puVar5 + -0x42);
    puVar5[6] = (undefined1 *)((long)puVar5 + 0x3c);
    FUN_0121c688(puVar5 + 6,puVar5 + -7);
    *(undefined4 *)(puVar5 + 9) = 0;
    *(undefined1 *)((long)puVar5 + 0x4c) = 0;
    puVar5[8] = (undefined1 *)((long)puVar5 + 0x4c);
    FUN_0121c688(puVar5 + 8,puVar5 + -5);
    *(undefined1 *)((long)puVar5 + 0x5c) = 0;
    puVar5[10] = (undefined1 *)((long)puVar5 + 0x5c);
    *(undefined4 *)(puVar5 + 0xb) = 0;
    FUN_0121c688(puVar5 + 10,puVar5 + -3);
    *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(puVar5 + -1);
    lVar3 = param_1[1];
    iVar1 = (int)lVar3 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar3 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar3 = *param_1 + (long)(int)param_2 * 0x68;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      FUN_00dc1424(lVar3 + 0x68,lVar3,iVar2);
    }
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x68);
    *puVar5 = uVar4;
    FUN_0121cd54(puVar5 + 1,&puStack_b0,0,0x7fffffff);
    puVar5[4] = CONCAT26(uStack_92,uStack_98);
    puVar5[3] = local_a0;
    *(ulong *)((long)puVar5 + 0x26) = CONCAT62(uStack_90,uStack_92);
    FUN_0121cd54(puVar5 + 6,&local_88,0,0x7fffffff);
    FUN_0121cd54(puVar5 + 8,&local_78,0,0x7fffffff);
    FUN_0121cd54(puVar5 + 10,&local_68,0,0x7fffffff);
    *(undefined4 *)(puVar5 + 0xc) = local_58;
    FUN_0121c4d4(&local_68);
    FUN_0121c4d4(&local_78);
    FUN_0121c4d4(&local_88);
    FUN_0121c4d4(&puStack_b0);
  }
  return;
}

