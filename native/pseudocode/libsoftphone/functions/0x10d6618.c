// rea decompile_all
// name: FUN_010d6618
// address: 0x10d6618
// body: available
// range: 0x10d6618-0x10d6917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d6618(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined2 local_70;
  void *local_68;
  ulong local_60;
  void *local_58;
  undefined8 local_50;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    uVar6 = *(undefined8 *)((long)param_4 + 0xc);
    uVar11 = param_4[1];
    uVar10 = *param_4;
    puVar8 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x58);
    *(undefined8 *)((long)puVar8 + 0x14) = *(undefined8 *)((long)param_4 + 0x14);
    *(undefined8 *)((long)puVar8 + 0xc) = uVar6;
    puVar8[1] = uVar11;
    *puVar8 = uVar10;
    *(undefined1 *)((long)puVar8 + 0x2c) = 0;
    puVar8[4] = (undefined1 *)((long)puVar8 + 0x2c);
    *(undefined4 *)(puVar8 + 5) = 0;
    FUN_0121c688(puVar8 + 4,param_4 + 4);
    uVar3 = *(undefined2 *)(param_4 + 6);
    puVar8[7] = 0;
    puVar8[8] = 0;
    *(undefined2 *)(puVar8 + 6) = uVar3;
    puVar8[7] = param_4[7];
    param_4[7] = 0;
    *(undefined4 *)(puVar8 + 8) = *(undefined4 *)(param_4 + 8);
    *(undefined4 *)(param_4 + 8) = 0;
    uVar2 = *(undefined4 *)((long)puVar8 + 0x44);
    *(undefined4 *)((long)puVar8 + 0x44) = *(undefined4 *)((long)param_4 + 0x44);
    *(undefined4 *)((long)param_4 + 0x44) = uVar2;
    puVar8[9] = 0;
    puVar8[10] = 0;
    puVar8[9] = param_4[9];
    param_4[9] = 0;
    *(undefined4 *)(puVar8 + 10) = *(undefined4 *)(param_4 + 10);
    *(undefined4 *)(param_4 + 10) = 0;
    uVar2 = *(undefined4 *)((long)puVar8 + 0x54);
    *(undefined4 *)((long)puVar8 + 0x54) = *(undefined4 *)((long)param_4 + 0x54);
    *(undefined4 *)((long)param_4 + 0x54) = uVar2;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_a0 = *param_4;
    uStack_8c = *(undefined8 *)((long)param_4 + 0x14);
    local_80 = local_74;
    local_78 = 0;
    uStack_98 = (undefined4)param_4[1];
    uStack_94 = (undefined4)*(undefined8 *)((long)param_4 + 0xc);
    uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
    local_74[0] = 0;
    FUN_0121c688(&local_80,param_4 + 4);
    local_60 = param_4[8];
    local_50 = param_4[10];
    local_68 = (void *)param_4[7];
    param_4[7] = 0;
    local_58 = (void *)param_4[9];
    param_4[9] = 0;
    param_4[8] = 0;
    local_70 = *(undefined2 *)(param_4 + 6);
    param_4[10] = 0;
    puVar8 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x58);
    *(undefined4 *)(puVar8 + 5) = 0;
    *(undefined1 *)((long)puVar8 + 0x2c) = 0;
    puVar8[4] = (undefined1 *)((long)puVar8 + 0x2c);
    *(undefined8 *)((long)puVar8 + 0x14) = *(undefined8 *)((long)puVar8 + -0x44);
    *(undefined8 *)((long)puVar8 + 0xc) = *(undefined8 *)((long)puVar8 + -0x4c);
    puVar8[1] = puVar8[-10];
    *puVar8 = puVar8[-0xb];
    FUN_0121c688(puVar8 + 4,puVar8 + -7);
    uVar6 = puVar8[-4];
    puVar8[-4] = 0;
    *(undefined2 *)(puVar8 + 6) = *(undefined2 *)(puVar8 + -5);
    puVar8[7] = uVar6;
    puVar8[8] = 0;
    puVar8[8] = puVar8[-3];
    *(undefined4 *)(puVar8 + -3) = 0;
    *(undefined4 *)((long)puVar8 + -0x14) = 0;
    puVar8[9] = puVar8[-2];
    puVar8[10] = 0;
    puVar8[-2] = 0;
    puVar8[10] = puVar8[-1];
    *(undefined4 *)(puVar8 + -1) = 0;
    *(undefined4 *)((long)puVar8 + -4) = 0;
    lVar7 = param_1[1];
    iVar1 = (int)lVar7 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar9 = (int)lVar7 + ~param_2;
      iVar1 = iVar1 - (param_2 + 1);
      if (iVar1 <= iVar9) {
        iVar9 = iVar1;
      }
      if (iVar9 != 0) {
        lVar7 = *param_1 + ((long)iVar9 + (long)(int)(param_2 + 1)) * 0x58;
        lVar5 = *param_1 + ((long)(int)param_2 + (long)iVar9) * 0x58;
        do {
          lVar5 = lVar5 + -0x58;
          lVar7 = lVar7 + -0x58;
          FUN_010d6918(lVar7,lVar5);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    FUN_010d6918(*param_1 + (long)(int)param_2 * 0x58,&local_a0);
    uVar4 = local_50._4_4_;
    lVar7 = (long)(int)local_50._4_4_;
    local_50 = (ulong)local_50._4_4_ << 0x20;
    if (uVar4 != 0) {
      memset(local_58,0,lVar7 * 0x28);
    }
    if (local_58 != (void *)0x0) {
      operator_delete__(local_58);
    }
    iVar1 = (int)(local_60 >> 0x20);
    local_60 = local_60 & 0xffffffff00000000;
    local_58 = (void *)0xffffffffffffffff;
    local_50 = 0x3fffffff7fffffff;
    if (iVar1 != 0) {
      memset(local_68,0,(long)iVar1 << 5);
    }
    if (local_68 != (void *)0x0) {
      operator_delete__(local_68);
    }
    local_60 = 0x3fffffff7fffffff;
    local_68 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(&local_80);
  }
  return;
}

