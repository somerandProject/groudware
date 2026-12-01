// rea decompile_all
// name: FUN_0099a240
// address: 0x99a240
// body: available
// range: 0x99a240-0x99a5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099a240(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined *local_40;
  undefined4 local_38;
  
  local_38 = 4;
  local_40 = &DAT_002bf363;
  lVar4 = FUN_008f6710(param_2 + 0x20,&local_40);
  puVar7 = (undefined8 *)(lVar4 + 8);
  plVar6 = (long *)*puVar7;
  plVar1 = (long *)&DAT_002bc31a;
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6;
  }
  switch(*(int *)((long)plVar6 + -4)) {
  case 4:
    if ((int)*plVar1 == 0x74736f68) {
      puVar7 = operator_new(0x48);
      puVar7[1] = 0x100000001;
      *puVar7 = &PTR_LAB_013d03c0;
      puVar7[5] = 0;
      puVar7[4] = 0;
      puVar7[7] = 0;
      puVar7[6] = 0;
      puVar8 = puVar7 + 2;
      puVar7[3] = 0;
      *puVar8 = 0;
      *(undefined8 *)((long)puVar7 + 0x3f) = 0;
                    /* try { // try from 0099a304 to 0099a30f has its CatchHandler @ 0099a5d0 */
      FUN_0099bf90(puVar8,param_2);
LAB_0099a5a4:
      *param_1 = puVar8;
      param_1[1] = puVar7;
      return;
    }
    break;
  case 5:
    if ((int)*plVar1 == 0x69616d65 && *(char *)((long)plVar1 + 4) == 'l') {
      puVar7 = operator_new(0x48);
      puVar7[1] = 0x100000001;
      *puVar7 = &PTR_LAB_013d03e8;
      puVar7[5] = 0;
      puVar7[4] = 0;
      puVar7[7] = 0;
      puVar7[6] = 0;
      puVar8 = puVar7 + 2;
      puVar7[3] = 0;
      *puVar8 = 0;
      *(undefined8 *)((long)puVar7 + 0x3f) = 0;
                    /* try { // try from 0099a554 to 0099a55f has its CatchHandler @ 0099a5c8 */
      FUN_0099c530(puVar8,param_2);
      goto LAB_0099a5a4;
    }
    if ((int)*plVar1 == 0x4f656e6f && *(char *)((long)plVar1 + 4) == 'f') {
      FUN_0099a650(&local_50,param_2);
      uVar3 = uStack_48;
      uVar2 = local_50;
      local_50 = 0;
      uStack_48 = 0;
      *param_1 = uVar2;
      param_1[1] = uVar3;
      FUN_0099a6d4(&local_50);
      return;
    }
    break;
  case 7:
    if ((int)*plVar1 == 0x656d756e && *(int *)((long)plVar1 + 3) == 0x63697265) {
      puVar7 = operator_new(0x88);
      puVar7[1] = 0x100000001;
      *puVar7 = &PTR_LAB_013d0398;
      puVar7[5] = 0;
      puVar7[4] = 0;
      puVar7[7] = 0;
      puVar7[6] = 0;
      puVar7[9] = 0;
      puVar7[8] = 0;
      puVar7[0xb] = 0;
      puVar7[10] = 0;
      puVar8 = puVar7 + 2;
      puVar7[3] = 0;
      *puVar8 = 0;
      puVar7[0xd] = 0;
      puVar7[0xc] = 0;
      puVar7[0xf] = 0;
      puVar7[0xe] = 0;
      *(undefined8 *)((long)puVar7 + 0x7f) = 0;
                    /* try { // try from 0099a3e4 to 0099a3ef has its CatchHandler @ 0099a5cc */
      FUN_0099b3c0(puVar8,param_2);
      goto LAB_0099a5a4;
    }
    break;
  case 8:
    if (*plVar1 == 0x6465726975716572) {
      puVar7 = operator_new(0x50);
      puVar7[1] = 0x100000001;
      *puVar7 = &PTR_LAB_013d0370;
      puVar7[5] = 0;
      puVar7[4] = 0;
      puVar7[7] = 0;
      puVar7[6] = 0;
      puVar8 = puVar7 + 2;
      puVar7[3] = 0;
      *puVar8 = 0;
      *(undefined8 *)((long)puVar7 + 0x47) = 0;
      *(undefined8 *)((long)puVar7 + 0x3f) = 0;
                    /* try { // try from 0099a598 to 0099a5a3 has its CatchHandler @ 0099a5c4 */
      FUN_0099add4(puVar8,param_2);
      goto LAB_0099a5a4;
    }
  }
  uStack_58 = 6;
  local_60 = "sameAs";
  uVar5 = FUN_0099a5e4(puVar7,&local_60);
  if ((uVar5 & 1) == 0) {
    uStack_68 = 6;
    local_70 = "length";
    uVar5 = FUN_0099a5e4(puVar7,&local_70);
    if ((uVar5 & 1) == 0) {
      uStack_78 = 9;
      local_80 = "hostOneOf";
      uVar5 = FUN_0099a5e4(puVar7,&local_80);
      if ((uVar5 & 1) == 0) {
        uStack_88 = 0xc;
        local_90 = "hostEndsWith";
        uVar5 = FUN_0099a5e4(puVar7,&local_90);
        if ((uVar5 & 1) == 0) {
          *param_1 = 0;
          param_1[1] = 0;
        }
        else {
          FUN_0099aa30(&local_50,param_2);
          uVar3 = uStack_48;
          uVar2 = local_50;
          local_50 = 0;
          uStack_48 = 0;
          *param_1 = uVar2;
          param_1[1] = uVar3;
          FUN_0099aab4(&local_50);
        }
      }
      else {
        FUN_0099a938(&local_50,param_2);
        uVar3 = uStack_48;
        uVar2 = local_50;
        local_50 = 0;
        uStack_48 = 0;
        *param_1 = uVar2;
        param_1[1] = uVar3;
        FUN_0099a9bc(&local_50);
      }
    }
    else {
      FUN_0099a840(&local_50,param_2);
      uVar3 = uStack_48;
      uVar2 = local_50;
      local_50 = 0;
      uStack_48 = 0;
      *param_1 = uVar2;
      param_1[1] = uVar3;
      FUN_0099a8c4(&local_50);
    }
  }
  else {
    FUN_0099a748(&local_50,param_2);
    uVar3 = uStack_48;
    uVar2 = local_50;
    local_50 = 0;
    uStack_48 = 0;
    *param_1 = uVar2;
    param_1[1] = uVar3;
    FUN_0099a7cc(&local_50);
  }
  return;
}

