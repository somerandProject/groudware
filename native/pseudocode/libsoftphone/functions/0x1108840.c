// rea decompile_all
// name: FUN_01108840
// address: 0x1108840
// body: available
// range: 0x1108840-0x1108a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01108840(long *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 *local_90;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined1 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar8 = (ulong)*(uint *)(param_1 + 1);
  if (*(uint *)(param_1 + 1) == 0) {
    uVar3 = 0;
    uVar8 = 0;
  }
  else {
    lVar9 = 0;
    uVar6 = 0;
    lVar4 = *param_1;
    do {
      uVar3 = FUN_009fa6cc(lVar4 + lVar9,param_2);
      uVar7 = (uint)uVar6;
      if ((uVar3 & 1) != 0) {
        uVar3 = (ulong)*(uint *)(param_1 + 1);
        uVar8 = uVar6 & 0xffffffff;
        if (uVar7 != *(uint *)(param_1 + 1)) goto LAB_011089b8;
        goto LAB_011088e4;
      }
      lVar4 = *param_1;
      uVar3 = (ulong)*(uint *)(param_1 + 1);
      lVar1 = lVar4 + lVar9;
      lVar9 = lVar9 + 0x40;
      if (param_3 - *(long *)(lVar1 + 0x38) < 600000) {
        uVar7 = (uint)uVar8;
      }
      uVar8 = (ulong)uVar7;
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar3);
    if (uVar7 != *(uint *)(param_1 + 1)) goto LAB_011089b8;
  }
LAB_011088e4:
  local_90 = (undefined1 *)((long)&local_88 + 4);
  local_60 = 0;
  local_58 = 0;
  uStack_6c = 0;
  uStack_6a = 0;
  uStack_80 = 0;
  local_88 = 0;
  local_68 = (undefined1 *)((long)&local_60 + 4);
  uStack_74 = 0;
  uStack_72 = 0;
  uStack_70 = 0;
  uStack_7c = 0;
  local_78 = 0;
  if ((int)uVar3 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 01108924 to 01108937 has its CatchHandler @ 01108a24 */
    FUN_011090dc(param_1,uVar3,0,&local_90);
  }
  else {
    puVar2 = (undefined8 *)(*param_1 + (long)(int)uVar3 * 0x40);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_90);
    *(undefined1 *)((long)puVar2 + 0x34) = 0;
    puVar2[5] = (undefined1 *)((long)puVar2 + 0x34);
    *(ulong *)((long)puVar2 + 0x1e) = CONCAT26(uStack_6c,CONCAT42(uStack_70,uStack_72));
    puVar2[3] = CONCAT26(uStack_72,CONCAT24(uStack_74,local_78));
    puVar2[2] = CONCAT44(uStack_7c,uStack_80);
    *(undefined4 *)(puVar2 + 6) = 0;
    FUN_0121c688(puVar2 + 5,&local_68);
    puVar2[7] = local_58;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(&local_90);
LAB_011089b8:
  uVar8 = -(uVar8 >> 0x1f) & 0xffffffc000000000 | uVar8 << 6;
  lVar9 = *param_1 + uVar8;
  FUN_0121cbc8(lVar9,param_2,0,0x7fffffff);
  uVar10 = *(undefined8 *)(param_2 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(lVar9 + 0x10) = uVar10;
  *(undefined8 *)(lVar9 + 0x1e) = uVar5;
  FUN_0121cbc8(lVar9 + 0x28,param_2 + 0x28,0,0x7fffffff);
  *(long *)(*param_1 + uVar8 + 0x38) = param_3;
  return;
}

