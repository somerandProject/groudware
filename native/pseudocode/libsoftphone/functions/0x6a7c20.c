// rea decompile_all
// name: FUN_006a7c20
// address: 0x6a7c20
// body: available
// range: 0x6a7c20-0x6a7e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a7c20(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar7 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x30);
    *(undefined4 *)(puVar7 + 1) = 0;
    *(undefined1 *)((long)puVar7 + 0xc) = 0;
    *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
    FUN_0121c688(puVar7,param_4);
    *(undefined1 *)((long)puVar7 + 0x1c) = 0;
    puVar7[2] = (undefined1 *)((long)puVar7 + 0x1c);
    *(undefined4 *)(puVar7 + 3) = 0;
    FUN_0121c688(puVar7 + 2,param_4 + 0x10);
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[4] = *(undefined8 *)(param_4 + 0x20);
    *(undefined8 *)(param_4 + 0x20) = 0;
    *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(param_4 + 0x28);
    *(undefined4 *)(param_4 + 0x28) = 0;
    uVar3 = *(undefined4 *)((long)puVar7 + 0x2c);
    *(undefined4 *)((long)puVar7 + 0x2c) = *(undefined4 *)(param_4 + 0x2c);
    *(undefined4 *)(param_4 + 0x2c) = uVar3;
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
    local_60 = *(undefined8 *)(param_4 + 0x20);
    local_58 = *(undefined8 *)(param_4 + 0x28);
    *(undefined8 *)(param_4 + 0x20) = 0;
    *(undefined8 *)(param_4 + 0x28) = 0;
    puVar7 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x30);
    *(undefined4 *)(puVar7 + 1) = 0;
    *(undefined1 *)((long)puVar7 + 0xc) = 0;
    *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
    FUN_0121c688(puVar7,puVar7 + -6);
    *(undefined1 *)((long)puVar7 + 0x1c) = 0;
    puVar7[2] = (undefined1 *)((long)puVar7 + 0x1c);
    *(undefined4 *)(puVar7 + 3) = 0;
    FUN_0121c688(puVar7 + 2,puVar7 + -4);
    uVar6 = puVar7[-2];
    puVar7[-2] = 0;
    puVar7[4] = uVar6;
    puVar7[5] = 0;
    puVar7[5] = puVar7[-1];
    *(undefined4 *)(puVar7 + -1) = 0;
    *(undefined4 *)((long)puVar7 + -4) = 0;
    lVar5 = param_1[1];
    iVar1 = (int)lVar5 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar5 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar5 = *param_1 + (long)(int)param_2 * 0x30;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 006a7dc4 to 006a7dc7 has its CatchHandler @ 006a7e70 */
      FUN_006a7f60(lVar5 + 0x30,lVar5,iVar2);
    }
    lVar5 = *param_1 + (long)(int)param_2 * 0x30;
    FUN_0121cd54(lVar5,&local_80,0,0x7fffffff);
    FUN_0121cd54(lVar5 + 0x10,&local_70,0,0x7fffffff);
    uVar6 = local_60;
    uVar3 = (undefined4)local_58;
    uVar4 = local_58._4_4_;
    local_60 = 0;
    local_58 = 0;
    local_50 = *(undefined8 *)(lVar5 + 0x20);
    *(undefined8 *)(lVar5 + 0x20) = uVar6;
    local_48 = *(undefined4 *)(lVar5 + 0x28);
    *(undefined4 *)(lVar5 + 0x28) = uVar3;
    local_44 = *(undefined4 *)(lVar5 + 0x2c);
    *(undefined4 *)(lVar5 + 0x2c) = uVar4;
    FUN_006a769c(&local_50);
    FUN_006a769c(&local_60);
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(&local_80);
  }
  return;
}

