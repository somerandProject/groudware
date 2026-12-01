// rea decompile_all
// name: FUN_00d6529c
// address: 0xd6529c
// body: available
// range: 0xd6529c-0xd655df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6529c(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 local_58;
  void *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x40);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,param_4);
    *(undefined1 *)((long)puVar4 + 0x1c) = 0;
    puVar4[2] = (undefined1 *)((long)puVar4 + 0x1c);
    *(undefined4 *)(puVar4 + 3) = 0;
    FUN_0121c688(puVar4 + 2,param_4 + 0x10);
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[4] = *(undefined8 *)(param_4 + 0x20);
    *(undefined8 *)(param_4 + 0x20) = 0;
    *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(param_4 + 0x28);
    *(undefined4 *)(param_4 + 0x28) = 0;
    uVar6 = *(undefined4 *)((long)puVar4 + 0x2c);
    *(undefined4 *)((long)puVar4 + 0x2c) = *(undefined4 *)(param_4 + 0x2c);
    *(undefined4 *)(param_4 + 0x2c) = uVar6;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[6] = *(undefined8 *)(param_4 + 0x30);
    *(undefined8 *)(param_4 + 0x30) = 0;
    *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_4 + 0x38);
    *(undefined4 *)(param_4 + 0x38) = 0;
    uVar6 = *(undefined4 *)((long)puVar4 + 0x3c);
    *(undefined4 *)((long)puVar4 + 0x3c) = *(undefined4 *)(param_4 + 0x3c);
    *(undefined4 *)(param_4 + 0x3c) = uVar6;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_80 = local_74;
    local_78 = 0;
    local_74[0] = 0;
    FUN_0121c688(&local_80,param_4);
    local_70 = local_64;
    local_68 = 0;
    local_64[0] = 0;
    FUN_0121c688(&local_70,param_4 + 0x10);
    local_58 = *(undefined8 *)(param_4 + 0x28);
    local_48 = *(undefined8 *)(param_4 + 0x38);
    local_60 = *(undefined8 *)(param_4 + 0x20);
    *(undefined8 *)(param_4 + 0x20) = 0;
    local_50 = *(void **)(param_4 + 0x30);
    *(undefined8 *)(param_4 + 0x30) = 0;
    *(undefined8 *)(param_4 + 0x28) = 0;
    *(undefined8 *)(param_4 + 0x38) = 0;
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x40);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,puVar4 + -8);
    *(undefined1 *)((long)puVar4 + 0x1c) = 0;
    puVar4[2] = (undefined1 *)((long)puVar4 + 0x1c);
    *(undefined4 *)(puVar4 + 3) = 0;
    FUN_0121c688(puVar4 + 2,puVar4 + -6);
    uVar7 = puVar4[-4];
    puVar4[-4] = 0;
    puVar4[4] = uVar7;
    puVar4[5] = 0;
    puVar4[5] = puVar4[-3];
    *(undefined4 *)(puVar4 + -3) = 0;
    *(undefined4 *)((long)puVar4 + -0x14) = 0;
    puVar4[6] = puVar4[-2];
    puVar4[7] = 0;
    puVar4[-2] = 0;
    puVar4[7] = puVar4[-1];
    *(undefined4 *)(puVar4 + -1) = 0;
    *(undefined4 *)((long)puVar4 + -4) = 0;
    lVar8 = param_1[1];
    iVar1 = (int)lVar8 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar2 = (long)(int)param_2 + 1;
      iVar3 = (int)lVar8 + ~param_2;
      iVar1 = iVar1 - (int)lVar2;
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
                    /* try { // try from 00d654a0 to 00d654a3 has its CatchHandler @ 00d655e0 */
      FUN_00d655f4(*param_1 + lVar2 * 0x40,*param_1 + (long)(int)param_2 * 0x40,iVar3);
    }
    puVar5 = (undefined1 *)(*param_1 + (long)(int)param_2 * 0x40);
    FUN_0121cd54(puVar5,&local_80,0,0x7fffffff);
    FUN_0121cd54(puVar5 + 0x10,&local_70,0,0x7fffffff);
    if ((undefined1 **)puVar5 != &local_80) {
      local_40 = *(undefined8 *)(puVar5 + 0x20);
      local_38 = *(undefined4 *)(puVar5 + 0x28);
      *(undefined8 *)(puVar5 + 0x20) = local_60;
      *(undefined4 *)(puVar5 + 0x28) = (undefined4)local_58;
      uStack_34 = *(undefined4 *)(puVar5 + 0x2c);
      *(undefined4 *)(puVar5 + 0x2c) = local_58._4_4_;
      local_60 = 0;
      local_58 = 0;
      FUN_008bf8bc(&local_40);
    }
    FUN_006ab910(puVar5 + 0x30,&local_50);
    if ((int)local_48 != 0) {
      iVar1 = (int)local_48 + -1;
      local_48 = CONCAT44(local_48._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_50 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar8 = (long)(int)local_48;
        local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
        local_48 = CONCAT44(local_48._4_4_,(int)(lVar8 + -1));
        FUN_0121c4d4((void *)((long)local_50 + (lVar8 + -1) * 0x10));
      }
    }
    if (local_48._4_4_ != 0) {
      memset(local_50,0,(long)local_48._4_4_ << 4);
    }
    if (local_50 != (void *)0x0) {
      operator_delete__(local_50);
    }
    local_50 = (void *)0xffffffffffffffff;
    local_48 = 0x3fffffff7fffffff;
    FUN_008bf8bc(&local_60);
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(&local_80);
  }
  return;
}

