// rea decompile_all
// name: FUN_0122e030
// address: 0x122e030
// body: available
// range: 0x122e030-0x122e1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0122e030(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  int *piVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  long local_60;
  long lStack_58;
  char *local_50;
  long local_48;
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  piVar6 = (int *)((param_1 + 0xbU & 0xfffffffffffffff8) + 0x70);
  if (*piVar6 == 0) {
    iVar3 = (int)param_2[1];
    uVar1 = *(uint *)(param_1 + 0xa0);
    uVar7 = (ulong)uVar1;
    local_60 = *(long *)(param_1 + 0x98);
    if (*(int *)((long)param_2 + 0xc) - iVar3 < (int)uVar1) {
      lStack_58 = CONCAT44(lStack_58._4_4_,uVar1);
      FUN_00929654(param_2,&local_60);
    }
    else if (uVar1 != 0) {
      lVar2 = local_60 + 0x20;
      do {
        uVar10 = *(undefined8 *)(lVar2 + -0x20);
        uVar9 = *(undefined8 *)(lVar2 + -8);
        uVar8 = *(undefined8 *)(lVar2 + -0x10);
        puVar5 = (undefined8 *)(*param_2 + (long)iVar3 * 0x30);
        puVar5[1] = *(undefined8 *)(lVar2 + -0x18);
        *puVar5 = uVar10;
        puVar5[3] = uVar9;
        puVar5[2] = uVar8;
        FUN_0121c350(puVar5 + 4,lVar2,0,0x7fffffff);
        uVar7 = uVar7 - 1;
        lVar2 = lVar2 + 0x30;
        iVar3 = (int)param_2[1] + 1;
        *(int *)(param_2 + 1) = iVar3;
      } while (uVar7 != 0);
    }
  }
  else {
    lVar2 = FUN_0107e9fc(3);
    local_78 = 0x17;
    local_80 = "ZLIB(%{}): inflateInit2";
    FUN_00652f40(auStack_70,&local_80,piVar6);
    local_40 = local_34;
    local_60 = 3;
    local_50 = "/builds/master/acrobits/ali/src/ali_zlib.cpp";
    local_38 = 0;
    local_48 = 0xdc0000002c;
    local_34[0] = 0;
    lStack_58 = lVar2;
    FUN_0121c688(&local_40,auStack_70);
    iVar3 = (int)param_2[1];
    if (iVar3 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 0122e0dc to 0122e0ef has its CatchHandler @ 0122e1dc */
      FUN_00d236cc(param_2,(long)iVar3,0,&local_60);
    }
    else {
      plVar4 = (long *)(*param_2 + (long)iVar3 * 0x30);
      plVar4[1] = lStack_58;
      *plVar4 = local_60;
      plVar4[3] = local_48;
      plVar4[2] = (long)local_50;
      *(undefined4 *)(plVar4 + 5) = 0;
      *(undefined1 *)((long)plVar4 + 0x2c) = 0;
      plVar4[4] = (long)plVar4 + 0x2c;
      FUN_0121c688(plVar4 + 4,&local_40);
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
    FUN_0121c4d4(&local_40);
    FUN_0121c4d4(auStack_70);
  }
  return param_2;
}

