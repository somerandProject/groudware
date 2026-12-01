// rea decompile_all
// name: FUN_0117d7a0
// address: 0x117d7a0
// body: available
// range: 0x117d7a0-0x117da1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0117d7a0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined4 uVar5;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  
  puVar2 = &local_90;
  iVar1 = *(int *)(param_3 + 1);
  if (iVar1 == 0) {
    uStack_78 = param_2[1];
    local_80 = *param_2;
    puVar2 = &local_80;
  }
  else {
    plVar4 = (long *)*param_3;
    if (iVar1 == 10) {
      if (*plVar4 == 0x753a65646f636e65 && (short)plVar4[1] == 0x6c72) {
        uStack_28 = param_2[1];
        local_30 = *param_2;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        puVar2 = (undefined8 *)FUN_01223c54(&local_68);
        uStack_48 = puVar2[1];
        local_50 = *puVar2;
        local_40 = puVar2[2];
        FUN_01223c70(param_1,&local_30,&local_50);
        return param_1;
      }
      if (*plVar4 == 0x753a65646f636564 && (short)plVar4[1] == 0x6c72) {
        uStack_28 = param_2[1];
        local_30 = *param_2;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        puVar2 = (undefined8 *)FUN_01223c54(&local_68);
        uStack_48 = puVar2[1];
        local_50 = *puVar2;
        local_40 = puVar2[2];
        FUN_01223d98(param_1,&local_30,&local_50);
        return param_1;
      }
      if ((*plVar4 == 0x683a65646f636e65 && (short)plVar4[1] == 0x7865) ||
         (*plVar4 == 0x483a65646f636e65 && (short)plVar4[1] == 0x5845)) {
        local_50 = *param_2;
        uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(param_2 + 1));
        FUN_0108dfb0(param_1,&local_50,*plVar4 == 0x683a65646f636e65 && (short)plVar4[1] == 0x7865);
        return param_1;
      }
    }
    else if (iVar1 == 0x10) {
      if (*plVar4 == 0x623a65646f636e65 && plVar4[1] == 0x6c72753436657361) {
        local_50 = *param_2;
        uVar5 = *(undefined4 *)(param_2 + 1);
        uVar3 = 1;
        goto LAB_0117d9cc;
      }
    }
    else if ((iVar1 == 0xd) &&
            (*plVar4 == 0x623a65646f636e65 && *(long *)((long)plVar4 + 5) == 0x3436657361623a65)) {
      local_50 = *param_2;
      uVar5 = *(undefined4 *)(param_2 + 1);
      uVar3 = 0;
LAB_0117d9cc:
      uStack_48 = CONCAT44(uStack_48._4_4_,uVar5);
      FUN_0104d2f0(param_1,&local_50,uVar3);
      return param_1;
    }
    uStack_88 = param_2[1];
    local_90 = *param_2;
  }
  FUN_0121d03c(param_1,puVar2);
  return param_1;
}

