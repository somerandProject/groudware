// rea decompile_all
// name: FUN_00d87508
// address: 0xd87508
// body: available
// range: 0xd87508-0xd878b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d87508(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t sVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined8 local_e8;
  undefined6 uStack_e0;
  undefined2 uStack_da;
  undefined6 uStack_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  void *local_60;
  undefined8 local_58;
  void *local_50;
  undefined8 local_48;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar8 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0xb8);
    *(undefined4 *)(puVar8 + 1) = 0;
    *(undefined1 *)((long)puVar8 + 0xc) = 0;
    *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
    FUN_0121c688(puVar8,param_4);
    uVar11 = *(undefined8 *)(param_4 + 0x18);
    uVar10 = *(undefined8 *)(param_4 + 0x10);
    uVar6 = *(undefined8 *)(param_4 + 0x1e);
    *(undefined1 *)((long)puVar8 + 0x34) = 0;
    puVar8[5] = (undefined1 *)((long)puVar8 + 0x34);
    *(undefined8 *)((long)puVar8 + 0x1e) = uVar6;
    puVar8[3] = uVar11;
    puVar8[2] = uVar10;
    *(undefined4 *)(puVar8 + 6) = 0;
    FUN_0121c688(puVar8 + 5,param_4 + 0x28);
    uVar10 = *(undefined8 *)(param_4 + 0x50);
    uVar6 = *(undefined8 *)(param_4 + 0x48);
    uVar11 = *(undefined8 *)(param_4 + 0x38);
    puVar8[8] = *(undefined8 *)(param_4 + 0x40);
    puVar8[7] = uVar11;
    puVar8[10] = uVar10;
    puVar8[9] = uVar6;
    uVar10 = *(undefined8 *)(param_4 + 0x60);
    uVar6 = *(undefined8 *)(param_4 + 0x58);
    uVar12 = *(undefined8 *)(param_4 + 0x70);
    uVar11 = *(undefined8 *)(param_4 + 0x68);
    uVar14 = *(undefined8 *)(param_4 + 0x8c);
    uVar13 = *(undefined8 *)(param_4 + 0x84);
    uVar16 = *(undefined8 *)(param_4 + 0x80);
    uVar15 = *(undefined8 *)(param_4 + 0x78);
    puVar8[0x13] = 0;
    puVar8[0x14] = 0;
    puVar8[0xc] = uVar10;
    puVar8[0xb] = uVar6;
    *(undefined8 *)((long)puVar8 + 0x8c) = uVar14;
    *(undefined8 *)((long)puVar8 + 0x84) = uVar13;
    puVar8[0xe] = uVar12;
    puVar8[0xd] = uVar11;
    puVar8[0x10] = uVar16;
    puVar8[0xf] = uVar15;
    puVar8[0x13] = *(undefined8 *)(param_4 + 0x98);
    *(undefined8 *)(param_4 + 0x98) = 0;
    *(undefined4 *)(puVar8 + 0x14) = *(undefined4 *)(param_4 + 0xa0);
    *(undefined4 *)(param_4 + 0xa0) = 0;
    uVar2 = *(undefined4 *)((long)puVar8 + 0xa4);
    *(undefined4 *)((long)puVar8 + 0xa4) = *(undefined4 *)(param_4 + 0xa4);
    *(undefined4 *)(param_4 + 0xa4) = uVar2;
    puVar8[0x15] = 0;
    puVar8[0x16] = 0;
    puVar8[0x15] = *(undefined8 *)(param_4 + 0xa8);
    *(undefined8 *)(param_4 + 0xa8) = 0;
    *(undefined4 *)(puVar8 + 0x16) = *(undefined4 *)(param_4 + 0xb0);
    *(undefined4 *)(param_4 + 0xb0) = 0;
    uVar2 = *(undefined4 *)((long)puVar8 + 0xb4);
    *(undefined4 *)((long)puVar8 + 0xb4) = *(undefined4 *)(param_4 + 0xb4);
    *(undefined4 *)(param_4 + 0xb4) = uVar2;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_f8 = local_ec;
    local_f0 = 0;
    local_ec[0] = 0;
    FUN_0121c688(&local_f8,param_4);
    local_e8 = *(undefined8 *)(param_4 + 0x10);
    local_d0 = local_c4;
    local_c8 = 0;
    uStack_e0 = (undefined6)*(undefined8 *)(param_4 + 0x18);
    uStack_da = (undefined2)*(undefined8 *)(param_4 + 0x1e);
    uStack_d8 = (undefined6)((ulong)*(undefined8 *)(param_4 + 0x1e) >> 0x10);
    local_c4[0] = 0;
    FUN_0121c688(&local_d0,param_4 + 0x28);
    local_60 = *(void **)(param_4 + 0x98);
    *(undefined8 *)(param_4 + 0x98) = 0;
    local_58 = *(undefined8 *)(param_4 + 0xa0);
    local_50 = *(void **)(param_4 + 0xa8);
    *(undefined8 *)(param_4 + 0xa8) = 0;
    local_48 = *(undefined8 *)(param_4 + 0xb0);
    *(undefined8 *)(param_4 + 0xa0) = 0;
    uStack_98 = *(undefined8 *)(param_4 + 0x60);
    local_a0 = *(undefined8 *)(param_4 + 0x58);
    *(undefined8 *)(param_4 + 0xb0) = 0;
    uStack_88 = *(undefined8 *)(param_4 + 0x70);
    uStack_90 = *(undefined8 *)(param_4 + 0x68);
    local_80 = *(undefined8 *)(param_4 + 0x78);
    uStack_6c = *(undefined8 *)(param_4 + 0x8c);
    uStack_b8 = *(undefined8 *)(param_4 + 0x40);
    local_c0 = *(undefined8 *)(param_4 + 0x38);
    uStack_a8 = *(undefined8 *)(param_4 + 0x50);
    uStack_b0 = *(undefined8 *)(param_4 + 0x48);
    puVar8 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0xb8);
    uStack_78 = (undefined4)*(undefined8 *)(param_4 + 0x80);
    uStack_74 = (undefined4)*(undefined8 *)(param_4 + 0x84);
    uStack_70 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x84) >> 0x20);
    *(undefined1 *)((long)puVar8 + 0xc) = 0;
    *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
    *(undefined4 *)(puVar8 + 1) = 0;
    FUN_0121c688(puVar8,puVar8 + -0x17);
    *(undefined1 *)((long)puVar8 + 0x34) = 0;
    puVar8[5] = (undefined1 *)((long)puVar8 + 0x34);
    *(undefined4 *)(puVar8 + 6) = 0;
    puVar8[3] = puVar8[-0x14];
    puVar8[2] = puVar8[-0x15];
    *(undefined8 *)((long)puVar8 + 0x1e) = *(undefined8 *)((long)puVar8 + -0x9a);
    FUN_0121c688(puVar8 + 5,puVar8 + -0x12);
    uVar6 = puVar8[-4];
    puVar8[-4] = 0;
    puVar8[0xc] = puVar8[-0xb];
    puVar8[0xb] = puVar8[-0xc];
    puVar8[0xe] = puVar8[-9];
    puVar8[0xd] = puVar8[-10];
    puVar8[0x13] = uVar6;
    puVar8[0x14] = 0;
    puVar8[0x10] = puVar8[-7];
    puVar8[0xf] = puVar8[-8];
    puVar8[8] = puVar8[-0xf];
    puVar8[7] = puVar8[-0x10];
    puVar8[10] = puVar8[-0xd];
    puVar8[9] = puVar8[-0xe];
    uVar6 = puVar8[-3];
    *(undefined4 *)(puVar8 + -3) = 0;
    *(undefined4 *)((long)puVar8 + -0x14) = 0;
    *(undefined8 *)((long)puVar8 + 0x8c) = *(undefined8 *)((long)puVar8 + -0x2c);
    *(undefined8 *)((long)puVar8 + 0x84) = *(undefined8 *)((long)puVar8 + -0x34);
    puVar8[0x14] = uVar6;
    puVar8[0x15] = puVar8[-2];
    puVar8[0x16] = 0;
    puVar8[-2] = 0;
    puVar8[0x16] = puVar8[-1];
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
        lVar7 = *param_1 + ((long)iVar9 + (long)(int)(param_2 + 1)) * 0xb8;
        lVar5 = *param_1 + ((long)(int)param_2 + (long)iVar9) * 0xb8;
        do {
          lVar5 = lVar5 + -0xb8;
          lVar7 = lVar7 + -0xb8;
          FUN_00d879f4(lVar7,lVar5);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    FUN_00d879f4(*param_1 + (long)(int)param_2 * 0xb8,&local_f8);
    uVar3 = local_48._4_4_;
    sVar4 = (size_t)(int)local_48._4_4_;
    local_48 = (ulong)local_48._4_4_ << 0x20;
    if (uVar3 != 0) {
      memset(local_50,0,sVar4);
    }
    if (local_50 != (void *)0x0) {
      operator_delete__(local_50);
    }
    uVar3 = local_58._4_4_;
    sVar4 = (size_t)(int)local_58._4_4_;
    local_58 = (ulong)local_58._4_4_ << 0x20;
    local_50 = (void *)0xffffffffffffffff;
    local_48 = 0x3fffffff7fffffff;
    if (uVar3 != 0) {
      memset(local_60,0,sVar4);
    }
    if (local_60 != (void *)0x0) {
      operator_delete__(local_60);
    }
    local_58 = 0x3fffffff7fffffff;
    local_60 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4(&local_f8);
  }
  return;
}

