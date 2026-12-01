// rea decompile_all
// name: FUN_00ba6e00
// address: 0xba6e00
// body: available
// range: 0xba6e00-0xba702b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba6e00(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  char *pcVar8;
  char *local_c0;
  undefined4 local_b8;
  undefined4 local_b0 [4];
  char *local_a0;
  undefined8 uStack_98;
  long local_90 [6];
  undefined4 *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  char *local_40;
  undefined8 uStack_38;
  
  plVar2 = (long *)FUN_00999db8(param_2);
  if (*(int *)(*plVar2 + -4) != 0) {
    uVar7 = *(undefined8 *)(param_1 + 0x128);
    puVar3 = (undefined8 *)FUN_00999db8(param_2);
    puVar6 = (undefined4 *)*puVar3;
    local_60 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_60 = puVar6;
    }
    local_58 = puVar6[-1];
    lVar4 = FUN_009cd33c(uVar7,&local_60);
    if (lVar4 == 0) {
      local_40 = (char *)((long)&uStack_38 + 4);
      uStack_38 = 0;
                    /* try { // try from 00ba6e78 to 00ba6e9f has its CatchHandler @ 00ba7044 */
      FUN_01092bb8(local_90,"/builds/master/acrobits/libsoftphone/shared/SoftphoneContext.cpp",
                   0x1de00000040,&local_40,1,&PTR_PTR_0141b4c0);
      FUN_0121c4d4(&local_40);
      if (local_90[0] != 0) {
        local_50 = &DAT_0029b1fb;
        uStack_38 = uRam000000000141b248;
        local_40 = PTR_s_event_0141b240;
        local_48 = 3;
                    /* try { // try from 00ba6ed4 to 00ba6eeb has its CatchHandler @ 00ba703c */
        FUN_008bcf9c(local_90,&local_40,&local_50,&PTR_s_accountCreated_0141b400);
        plVar2 = (long *)(param_2 + 0x10);
        local_c0 = "%{}@%{}";
        local_b8 = 7;
        uStack_98 = uRam000000000141b4a8;
        local_a0 = PTR_s_username_0141b4a0;
        uStack_38 = CONCAT44(uStack_38._4_4_,8);
        local_40 = "username";
                    /* try { // try from 00ba6f28 to 00ba6f4b has its CatchHandler @ 00ba7040 */
        uVar1 = FUN_0122bc3c(plVar2,&local_40,0xffffffff);
        if (((int)uVar1 < 0) || (lVar4 = *(long *)(*plVar2 + (ulong)uVar1 * 8), lVar4 == 0)) {
          lVar4 = FUN_0122c33c();
        }
        uStack_38 = CONCAT44(uStack_38._4_4_,4);
        local_40 = "host";
                    /* try { // try from 00ba6f64 to 00ba6f9b has its CatchHandler @ 00ba705c */
        uVar1 = FUN_0122bc3c(plVar2,&local_40,0xffffffff);
        if (((int)uVar1 < 0) || (lVar5 = *(long *)(*plVar2 + (ulong)uVar1 * 8), lVar5 == 0)) {
          lVar5 = FUN_0122c33c();
        }
        FUN_00a1f09c(local_b0,&local_c0,lVar4 + 8,lVar5 + 8);
        local_50 = &DAT_0029b1fb;
        uStack_38 = uStack_98;
        local_40 = local_a0;
        local_48 = 3;
                    /* try { // try from 00ba6fb0 to 00ba6fc3 has its CatchHandler @ 00ba702c */
        FUN_008ad3f0(local_90,&local_40,&local_50,local_b0);
        FUN_0121c4d4(local_b0);
        uVar7 = uRam000000000141b428;
        pcVar8 = PTR_s_accountsCount_0141b420;
                    /* try { // try from 00ba6fe0 to 00ba700f has its CatchHandler @ 00ba7058 */
        local_b0[0] = FUN_009cd8f0(*(undefined8 *)(param_1 + 0x128));
        local_50 = &DAT_0029b1fb;
        local_48 = 3;
        local_40 = pcVar8;
        uStack_38 = uVar7;
        FUN_008e24ac(local_90,&local_40,&local_50,local_b0);
      }
      FUN_0109275c(local_90);
    }
  }
  return;
}

