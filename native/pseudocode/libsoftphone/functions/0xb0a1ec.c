// rea decompile_all
// name: FUN_00b0a1ec
// address: 0xb0a1ec
// body: available
// range: 0xb0a1ec-0xb0a6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0a1ec(long param_1,char *param_2,long param_3)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  short *psVar8;
  long lVar9;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  byte *local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [16];
  void *local_b0;
  undefined4 local_a8;
  int local_a4;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  void *local_70;
  undefined4 local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_80 = "WebService::onRequestDone\n";
  local_78 = 0x1a;
  FUN_00c30fe4(&local_80);
  local_e0 = (char *)CONCAT44(local_e0._4_4_,3);
  FUN_009a9020(param_1,&local_e0);
  if (*(char *)(param_1 + 0x1b8) != '\0') {
    local_58 = CONCAT44(local_58._4_4_,0x2e);
    local_60 = "[WSCONTACT_DEBUG] Fetch Contacts Response %{}\n";
    FUN_00652d10(&local_50,&local_60,param_3 + 0xa8);
    local_e0 = "";
    if (local_50 != (char *)0x0) {
      local_e0 = local_50;
    }
    local_d8 = local_48;
                    /* try { // try from 00b0a290 to 00b0a297 has its CatchHandler @ 00b0a728 */
    FUN_00c30fe4(&local_e0);
    FUN_0121c4d4(&local_50);
  }
  if ((*(char *)(param_3 + 0x50) == '\0') || (iVar2 = *(int *)(param_3 + 0x70), iVar2 == 0)) {
LAB_00b0a2f4:
    local_88 = 0x3a;
    local_90 = "Source::WebService::onRequestDone, !response.isSuccessful\n";
    FUN_00c30fe4(&local_90);
    if (*(int *)(param_3 + 0x70) == 3) {
      psVar8 = (short *)&DAT_002bc31a;
      if (*(short **)(param_3 + 0x68) != (short *)0x0) {
        psVar8 = *(short **)(param_3 + 0x68);
      }
      if (*psVar8 == 0x3034 && (char)psVar8[1] == '1') {
        uVar6 = 2;
        goto LAB_00b0a674;
      }
    }
    uVar6 = 3;
    goto LAB_00b0a674;
  }
  psVar8 = *(short **)(param_3 + 0x68);
  if ((char)*psVar8 == '2') {
    if (iVar2 == 3) goto LAB_00b0a358;
LAB_00b0a378:
    FUN_00b0ad14(&local_e0,param_3);
                    /* try { // try from 00b0a384 to 00b0a44b has its CatchHandler @ 00b0a714 */
    uVar5 = FUN_0109f7f0(&local_e0);
    if ((uVar5 & 1) == 0) {
LAB_00b0a434:
      uVar6 = FUN_00b63e8c(param_3);
      FUN_00b0b240(&local_b0,param_1,uVar6);
    }
    else {
      pbVar1 = (byte *)&DAT_002bc31a;
      if (local_d0 != (byte *)0x0) {
        pbVar1 = local_d0;
      }
      if ((int)local_c8 != 4) goto LAB_00b0a434;
      bVar3 = pbVar1[3];
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
      if (uVar7 != 0x6e) goto LAB_00b0a434;
      bVar3 = pbVar1[2];
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
      if (uVar7 != 0x6f) goto LAB_00b0a434;
      bVar3 = pbVar1[1];
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
      if (uVar7 != 0x73) goto LAB_00b0a434;
      bVar3 = *pbVar1;
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
      if (uVar7 != 0x6a) goto LAB_00b0a434;
      uVar6 = FUN_00b63c1c(param_3);
      FUN_00b0ae08(&local_b0,param_1,uVar6);
    }
    FUN_006a769c(auStack_c0);
    FUN_0121c4d4(&local_d0);
    uVar6 = FUN_0121c4d4(&local_e0);
                    /* try { // try from 00b0a470 to 00b0a47b has its CatchHandler @ 00b0a6bc */
    if ((*param_2 == '\0') && (uVar5 = FUN_00b0b3f4(uVar6,param_3,&local_b0), (uVar5 & 1) == 0)) {
      local_f8 = 0x39;
      local_100 = "Source::WebService::onRequestDone, no change in contacts\n";
                    /* try { // try from 00b0a6ac to 00b0a6b3 has its CatchHandler @ 00b0a6b8 */
      FUN_00c30fe4(&local_100);
    }
    else {
      local_e8 = 0x41;
      local_f0 = "Source::WebService::onRequestDone, change in contacts identified\n";
                    /* try { // try from 00b0a494 to 00b0a49b has its CatchHandler @ 00b0a6fc */
      FUN_00c30fe4(&local_f0);
                    /* try { // try from 00b0a49c to 00b0a4a3 has its CatchHandler @ 00b0a6f8 */
      FUN_00b08b90(&local_e0);
      pvVar4 = local_b0;
      local_60 = (char *)((long)&local_58 + 4);
      local_58 = 0;
                    /* try { // try from 00b0a4bc to 00b0a4c7 has its CatchHandler @ 00b0a6d4 */
      FUN_010816cc(&local_e0,&local_60,local_c8 & 0xffffffff);
      local_70 = pvVar4;
      local_68 = local_a8;
      local_50 = "";
      if (local_60 != (char *)0x0) {
        local_50 = local_60;
      }
      local_48 = (undefined4)local_58;
                    /* try { // try from 00b0a4e8 to 00b0a4f3 has its CatchHandler @ 00b0a6d0 */
      FUN_0107fe18(&local_50,&local_70);
      FUN_0121c4d4(&local_60);
      if ((int)local_c8 != 0) {
        iVar2 = (int)local_c8 + -1;
        local_c8 = CONCAT44(local_c8._4_4_,iVar2);
        FUN_0121c4d4(local_d0 + (long)iVar2 * 0x10);
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar9 = (long)(int)local_c8;
          local_c8._4_4_ = (int)(local_c8 >> 0x20);
          local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar9 + -1));
          FUN_0121c4d4(local_d0 + (lVar9 + -1) * 0x10);
        }
      }
      if (local_c8._4_4_ != 0) {
        memset(local_d0,0,(long)local_c8._4_4_ << 4);
      }
      if (local_d0 != (byte *)0x0) {
        operator_delete__(local_d0);
      }
      local_d0 = (byte *)0xffffffffffffffff;
      local_c8 = 0x3fffffff7fffffff;
      FUN_0121c4d4(&local_e0);
      local_50 = (char *)((ulong)local_50 & 0xffffffff00000000);
                    /* try { // try from 00b0a580 to 00b0a58b has its CatchHandler @ 00b0a700 */
      uVar5 = FUN_00b0a110(&local_50,param_3);
      if ((uVar5 & 1) != 0) {
                    /* try { // try from 00b0a590 to 00b0a597 has its CatchHandler @ 00b0a6cc */
        FUN_00b08b90(&local_e0);
                    /* try { // try from 00b0a59c to 00b0a5a7 has its CatchHandler @ 00b0a6c0 */
        FUN_01081790(&local_e0,(ulong)local_50 & 0xffffffff);
        if ((int)local_c8 != 0) {
          iVar2 = (int)local_c8 + -1;
          local_c8 = CONCAT44(local_c8._4_4_,iVar2);
          FUN_0121c4d4(local_d0 + (long)iVar2 * 0x10);
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            lVar9 = (long)(int)local_c8;
            local_c8._4_4_ = (int)(local_c8 >> 0x20);
            local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar9 + -1));
            FUN_0121c4d4(local_d0 + (lVar9 + -1) * 0x10);
          }
        }
        if (local_c8._4_4_ != 0) {
          memset(local_d0,0,(long)local_c8._4_4_ << 4);
        }
        if (local_d0 != (byte *)0x0) {
          operator_delete__(local_d0);
        }
        local_c8 = 0x3fffffff7fffffff;
        local_d0 = (byte *)0xffffffffffffffff;
        FUN_0121c4d4(&local_e0);
      }
                    /* try { // try from 00b0a620 to 00b0a62b has its CatchHandler @ 00b0a700 */
      FUN_006f90a4(param_1,0);
    }
    local_a8 = 0;
    if (local_a4 != 0) {
      memset(local_b0,0,(long)local_a4);
    }
    if (local_b0 != (void *)0x0) {
      operator_delete__(local_b0);
    }
  }
  else {
    if ((iVar2 != 3) || (*psVar8 != 0x3033 || (char)psVar8[1] != '4')) goto LAB_00b0a2f4;
LAB_00b0a358:
    if (*psVar8 != 0x3033 || (char)psVar8[1] != '4') goto LAB_00b0a378;
    local_98 = 0x3a;
    local_a0 = "Source::WebService::onRequestDone, response.isNotModified\n";
    FUN_00c30fe4(&local_a0);
  }
  uVar6 = 1;
LAB_00b0a674:
  FUN_00b0a73c(param_1,uVar6);
  return;
}

