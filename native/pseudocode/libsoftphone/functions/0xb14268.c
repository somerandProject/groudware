// rea decompile_all
// name: FUN_00b14268
// address: 0xb14268
// body: available
// range: 0xb14268-0xb144a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b14268(long param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  double dVar6;
  undefined8 uVar7;
  undefined1 auStack_90 [16];
  char *local_80;
  undefined4 local_78;
  undefined **local_70;
  long lStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  long *local_40;
  undefined4 local_38;
  
  if (*(long *)(param_1 + 0x1348) != 0) {
    FUN_010f20f4();
  }
  dVar6 = (double)FUN_012374b4();
  if (dVar6 - *(double *)(param_1 + 0x1318) <= 15.0) {
    puVar2 = *(undefined8 **)(param_1 + 0x12c8);
    if (puVar2 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b143f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar2)(puVar2,0xffffffff00000002);
      return;
    }
  }
  else {
    puVar2 = operator_new(0x58);
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    *(undefined1 *)((long)puVar2 + 0x44) = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    puVar2[5] = 0;
    puVar2[4] = 0;
    puVar2[7] = 0;
    puVar2[6] = 0;
    puVar2[7] = (undefined1 *)((long)puVar2 + 0x44);
    FUN_00b14d24(param_1 + 0x1208,puVar2);
    local_70 = &PTR_LAB_013d98c8;
    local_48 = &local_70;
    local_50 = 0;
    uStack_4c = 0;
    local_60 = &LAB_00b1517c;
    uStack_58 = 0;
                    /* try { // try from 00b14314 to 00b1431b has its CatchHandler @ 00b144e4 */
    lStack_68 = param_1;
    uVar3 = FUN_00b1c2fc(*(undefined8 *)(param_1 + 0x1208),param_1 + 0xb8,&local_70);
    if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00b14330 to 00b14337 has its CatchHandler @ 00b144e0 */
      (*(code *)(*local_48)[3])(local_48,&local_70);
      local_48 = (undefined ***)0x0;
    }
    if ((uVar3 & 1) == 0) {
      local_78 = 0x3a;
      local_80 = "SIPIS handlePushTestUnknown, unknown(on) - regpost FAILED\n";
      FUN_00c30fe4(&local_80);
      lVar5 = *(long *)(param_1 + 0x60);
      if (lVar5 != 0) {
        local_38 = 0x2a;
        local_40 = (long *)0x28dfe1;
        FUN_0121c414(auStack_90,&local_40);
                    /* try { // try from 00b14444 to 00b14453 has its CatchHandler @ 00b144cc */
        FUN_0121cbc8(lVar5 + 0x48,auStack_90,0,0x7fffffff);
        FUN_0121c4d4(auStack_90);
        local_40 = *(long **)(param_1 + 0x60);
        *(undefined8 *)(param_1 + 0x60) = 0;
                    /* try { // try from 00b14468 to 00b1447f has its CatchHandler @ 00b144a8 */
        FUN_0130ac14(&local_40,0,0,param_1,0);
        if (local_40 != (long *)0x0) {
          (**(code **)(*local_40 + 8))();
        }
      }
    }
    else {
      lVar5 = *(long *)(param_1 + 0x1208);
      uVar7 = FUN_012374b4();
      *(undefined8 *)(param_1 + 0x1318) = uVar7;
      FUN_0121cbc8(param_1 + 0x1320,lVar5 + 0x38,0,0x7fffffff);
      FUN_00b18cac(&local_40,param_2);
      plVar1 = local_40;
      local_40 = (long *)0x0;
      plVar4 = *(long **)(param_1 + 0x1330);
      *(long **)(param_1 + 0x1330) = plVar1;
      if (((plVar4 != plVar1) && (plVar4 != (long *)0x0)) &&
         ((**(code **)(*plVar4 + 8))(), local_40 != (long *)0x0)) {
        (**(code **)(*local_40 + 8))();
      }
      local_38 = 0x34;
      local_40 = (long *)0x2939bc;
      FUN_00c30fe4(&local_40);
    }
  }
  return;
}

