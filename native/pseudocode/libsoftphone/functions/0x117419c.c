// rea decompile_all
// name: FUN_0117419c
// address: 0x117419c
// body: available
// range: 0x117419c-0x1174503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0117419c(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined *local_130;
  undefined4 local_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  void *local_e0;
  undefined8 local_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  undefined4 local_38;
  
  if ((((long *)*param_2 == (long *)0x0) ||
      (plVar8 = *(long **)*param_2, *(int *)((long)plVar8 + -4) != 10)) ||
     (*plVar8 != 0x7075743a66646970 || (short)plVar8[1] != 0x656c)) {
    uVar6 = 0;
  }
  else {
    FUN_01174544(auStack_120);
    lVar9 = *param_2;
    uVar6 = *(undefined8 *)(lVar9 + 0x20);
    local_130 = &DAT_00286a4e;
    *(undefined8 *)(lVar9 + 0x20) = local_60;
    uVar1 = *(undefined4 *)(lVar9 + 0x28);
    local_128 = 2;
    *(undefined4 *)(lVar9 + 0x28) = local_58;
    uVar2 = *(undefined4 *)(lVar9 + 0x2c);
    *(undefined4 *)(lVar9 + 0x2c) = local_54;
    lVar9 = *param_2;
    uVar10 = *(undefined8 *)(lVar9 + 0x10);
    *(undefined8 *)(lVar9 + 0x10) = local_50;
    uVar3 = *(undefined4 *)(lVar9 + 0x18);
    *(undefined4 *)(lVar9 + 0x18) = local_48;
    uVar4 = *(undefined4 *)(lVar9 + 0x1c);
    *(undefined4 *)(lVar9 + 0x1c) = local_44;
                    /* try { // try from 011742a0 to 0117436b has its CatchHandler @ 01174530 */
    local_60 = uVar6;
    local_58 = uVar1;
    local_54 = uVar2;
    local_50 = uVar10;
    local_48 = uVar3;
    local_44 = uVar4;
    uVar7 = FUN_0116f120(auStack_120,&local_60,&local_130);
    if ((uVar7 & 1) != 0) {
      local_38 = 0xb;
      local_40 = "pidf:status";
      uVar7 = FUN_011727cc(auStack_110,&local_50,&local_40);
      if ((uVar7 & 1) != 0) {
        local_38 = 0xb;
        local_40 = "dm:deviceID";
        uVar7 = FUN_01173290(&local_e0,&local_50,&local_40);
        if ((uVar7 & 1) != 0) {
          FUN_0117353c(auStack_d0,&local_50);
          local_40 = "rpid:status-icon";
          local_38 = 0x10;
          uVar7 = FUN_01173758(auStack_b0,&local_50,&local_40);
          if ((uVar7 & 1) != 0) {
            local_38 = 0xc;
            local_40 = "pidf:contact";
            uVar7 = FUN_01172c38(auStack_a0,&local_50,&local_40);
            if ((uVar7 & 1) != 0) {
              local_38 = 5;
              local_40 = "pidf:";
                    /* try { // try from 01174384 to 0117438f has its CatchHandler @ 0117452c */
              FUN_0121c414(auStack_140,&local_40);
                    /* try { // try from 01174398 to 011743a3 has its CatchHandler @ 0117451c */
              uVar7 = FUN_0116f230(auStack_80,&local_50,auStack_140);
              if ((uVar7 & 1) == 0) {
                FUN_0121c4d4(auStack_140);
              }
              else {
                local_40 = "pidf:";
                local_38 = 5;
                    /* try { // try from 011743b4 to 011743bf has its CatchHandler @ 01174518 */
                FUN_0121c414(auStack_150,&local_40);
                    /* try { // try from 011743c8 to 011743d3 has its CatchHandler @ 01174508 */
                uVar7 = FUN_011700e4(auStack_70,&local_50,auStack_150);
                FUN_0121c4d4(auStack_150);
                FUN_0121c4d4(auStack_140);
                if ((uVar7 & 1) != 0) {
                    /* try { // try from 011743ec to 011743f7 has its CatchHandler @ 01174504 */
                  FUN_011746b8(param_1,auStack_120);
                }
              }
            }
          }
        }
      }
    }
    thunk_FUN_0122acec(&local_50);
    FUN_00805638(&local_60);
    FUN_0121c4d4(auStack_70);
    FUN_00cdf3d8(auStack_80);
    FUN_0121c4d4(auStack_90);
    FUN_0121c4d4(auStack_a0);
    FUN_00cdfce0(auStack_b0);
    thunk_FUN_0122acec(auStack_c0);
    FUN_00805638(auStack_d0);
    if ((int)local_d8 != 0) {
      iVar5 = (int)local_d8 + -1;
      local_d8 = CONCAT44(local_d8._4_4_,iVar5);
      FUN_0121c4d4((void *)((long)local_e0 + (long)iVar5 * 0x10));
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        lVar9 = (long)(int)local_d8;
        local_d8._4_4_ = (int)((ulong)local_d8 >> 0x20);
        local_d8 = CONCAT44(local_d8._4_4_,(int)(lVar9 + -1));
        FUN_0121c4d4((void *)((long)local_e0 + (lVar9 + -1) * 0x10));
      }
    }
    if (local_d8._4_4_ != 0) {
      memset(local_e0,0,(long)local_d8._4_4_ << 4);
    }
    if (local_e0 != (void *)0x0) {
      operator_delete__(local_e0);
    }
    local_e0 = (void *)0xffffffffffffffff;
    local_d8 = 0x3fffffff7fffffff;
    thunk_FUN_0122acec(auStack_f0);
    FUN_00805638(auStack_100);
    FUN_0121c4d4(auStack_110);
    FUN_0121c4d4(auStack_120);
    uVar6 = 1;
  }
  return uVar6;
}

