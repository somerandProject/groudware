// rea decompile_all
// name: FUN_00971398
// address: 0x971398
// body: available
// range: 0x971398-0x97167b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00971398(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined3 uStack_48;
  bool local_45;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x48);
    *puVar4 = 0;
    puVar4[1] = 0;
    *puVar4 = *param_4;
    *param_4 = 0;
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = 0;
    uVar2 = *(undefined4 *)((long)puVar4 + 0xc);
    *(undefined8 *)((long)puVar4 + 0xc) = *(undefined8 *)((long)param_4 + 0xc);
    *(undefined4 *)((long)param_4 + 0xc) = uVar2;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[3] = param_4[3];
    param_4[3] = 0;
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(param_4 + 4) = 0;
    uVar2 = *(undefined4 *)((long)puVar4 + 0x24);
    *(undefined4 *)((long)puVar4 + 0x24) = *(undefined4 *)((long)param_4 + 0x24);
    uVar3 = *(undefined4 *)(param_4 + 6);
    *(undefined4 *)((long)param_4 + 0x24) = uVar2;
    uVar6 = param_4[5];
    *(undefined8 *)((long)puVar4 + 0x34) = 0;
    *(undefined4 *)(puVar4 + 6) = uVar3;
    puVar4[5] = uVar6;
    *(undefined8 *)((long)puVar4 + 0x3b) = 0;
    *(undefined1 *)((long)puVar4 + 0x43) = 1;
    if (*(char *)((long)param_4 + 0x43) == '\0') {
      *(undefined8 *)((long)puVar4 + 0x3bU & 0xfffffffffffffff8) =
           *(undefined8 *)((long)param_4 + 0x3bU & 0xfffffffffffffff8);
      *(undefined1 *)((long)puVar4 + 0x43) = 0;
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_88 = *param_4;
    *param_4 = 0;
    local_78 = *(undefined4 *)(param_4 + 2);
    local_54 = 0;
    local_80 = param_4[1];
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    local_70 = param_4[3];
    local_58 = *(undefined4 *)(param_4 + 6);
    local_60 = param_4[5];
    local_68 = param_4[4];
    param_4[3] = 0;
    param_4[1] = 0;
    param_4[4] = 0;
    local_45 = *(char *)((long)param_4 + 0x43) == '\0';
    if (local_45) {
      uVar6 = *(undefined8 *)((long)param_4 + 0x3bU & 0xfffffffffffffff8);
      uStack_50 = (undefined4)uVar6;
      uStack_4c = (undefined4)((ulong)uVar6 >> 0x20);
    }
    local_45 = !local_45;
    lVar7 = *param_1;
    lVar5 = param_1[1];
    puVar4 = (undefined8 *)(lVar7 + (long)(int)lVar5 * 0x48);
    uVar6 = puVar4[-9];
    puVar4[-9] = 0;
    *puVar4 = uVar6;
    puVar4[1] = 0;
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar4 + -7);
    puVar4[1] = puVar4[-8];
    uVar6 = puVar4[-5];
    puVar4[3] = puVar4[-6];
    puVar4[4] = 0;
    *(undefined4 *)(puVar4 + -8) = 0;
    *(undefined4 *)((long)puVar4 + -0x3c) = 0;
    puVar4[-6] = 0;
    *(undefined4 *)(puVar4 + -5) = 0;
    *(undefined4 *)((long)puVar4 + -0x24) = 0;
    *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(puVar4 + -3);
    puVar4[4] = uVar6;
    puVar4[5] = puVar4[-4];
    *(undefined8 *)((long)puVar4 + 0x34) = 0;
    *(undefined8 *)((long)puVar4 + 0x3b) = 0;
    *(undefined1 *)((long)puVar4 + 0x43) = 1;
    if (*(char *)((long)puVar4 + -5) == '\0') {
      *(undefined8 *)((long)puVar4 + 0x3bU & 0xfffffffffffffff8) =
           *(undefined8 *)(lVar7 + ((long)(int)lVar5 + -1) * 0x48 + 0x3bU & 0xfffffffffffffff8);
      *(undefined1 *)((long)puVar4 + 0x43) = 0;
    }
    lVar5 = param_1[1];
    iVar1 = (int)lVar5 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar8 = (int)lVar5 + ~param_2;
      iVar1 = iVar1 - (param_2 + 1);
      if (iVar1 <= iVar8) {
        iVar8 = iVar1;
      }
      if (iVar8 != 0) {
        lVar5 = *param_1 + ((long)iVar8 + (long)(int)(param_2 + 1)) * 0x48;
        lVar7 = *param_1 + ((long)(int)param_2 + (long)iVar8) * 0x48;
        do {
                    /* try { // try from 00971608 to 00971613 has its CatchHandler @ 00971680 */
          lVar7 = lVar7 + -0x48;
          lVar5 = lVar5 + -0x48;
          FUN_00970f40(lVar5,lVar7);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
                    /* try { // try from 00971638 to 0097163f has its CatchHandler @ 0097167c */
    FUN_00970f40(*param_1 + (long)(int)param_2 * 0x48,&local_88);
    if (local_45 == false) {
      local_45 = true;
    }
    FUN_006b7208(&local_70);
    FUN_006772d4(&local_88);
  }
  return;
}

