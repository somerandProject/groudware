// rea decompile_all
// name: FUN_00d9cc4c
// address: 0xd9cc4c
// body: available
// range: 0xd9cc4c-0xd9d31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d9cfb8) */
/* WARNING: Removing unreachable block (ram,0x00d9cfd4) */
/* WARNING: Removing unreachable block (ram,0x00d9cfe0) */
/* WARNING: Removing unreachable block (ram,0x00d9cfe8) */
/* WARNING: Removing unreachable block (ram,0x00d9d004) */
/* WARNING: Removing unreachable block (ram,0x00d9d010) */
/* WARNING: Removing unreachable block (ram,0x00d9d018) */
/* WARNING: Removing unreachable block (ram,0x00d9d034) */
/* WARNING: Removing unreachable block (ram,0x00d9d040) */
/* WARNING: Removing unreachable block (ram,0x00d9d048) */
/* WARNING: Removing unreachable block (ram,0x00d9d064) */
/* WARNING: Removing unreachable block (ram,0x00d9d070) */
/* WARNING: Removing unreachable block (ram,0x00d9d078) */
/* WARNING: Removing unreachable block (ram,0x00d9d094) */
/* WARNING: Removing unreachable block (ram,0x00d9d0a0) */
/* WARNING: Removing unreachable block (ram,0x00d9d0a8) */
/* WARNING: Removing unreachable block (ram,0x00d9d0c0) */

long FUN_00d9cc4c(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  local_58 = *(undefined4 *)(param_1 + 1);
  local_60 = "";
  if ((char *)*param_1 != (char *)0x0) {
    local_60 = (char *)*param_1;
  }
  lVar7 = param_2 + 0x20;
  uVar5 = FUN_0121b4a8(&local_60);
  local_60 = "AccountId";
  local_58 = 9;
                    /* try { // try from 00d9ccb4 to 00d9ccbf has its CatchHandler @ 00d9d488 */
  lVar6 = FUN_008ad5b4(lVar7,&local_60);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar9 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  local_58 = *(undefined4 *)(param_1 + 3);
  local_60 = "";
  if ((char *)param_1[2] != (char *)0x0) {
    local_60 = (char *)param_1[2];
  }
                    /* try { // try from 00d9cd08 to 00d9cd0f has its CatchHandler @ 00d9d474 */
  uVar5 = FUN_0121b4a8(&local_60);
  local_60 = "CName";
  local_58 = 5;
                    /* try { // try from 00d9cd28 to 00d9cd33 has its CatchHandler @ 00d9d46c */
  lVar6 = FUN_008ad5b4(lVar7,&local_60);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar9 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 5);
  local_60 = "MaxTimeToWaitForWorkingNetworkInMilliSeconds";
  local_58 = 0x2c;
                    /* try { // try from 00d9cd7c to 00d9cd8f has its CatchHandler @ 00d9d494 */
  uVar5 = FUN_008ad5b4(lVar7,&local_60);
  FUN_0121e980(uVar5,uVar1);
  bVar3 = *(char *)((long)param_1 + 0x2c) != '\0';
  local_60 = "No";
  if (bVar3) {
    local_60 = "Yes";
  }
  local_58 = 2;
  if (bVar3) {
    local_58 = 3;
  }
                    /* try { // try from 00d9cdbc to 00d9cdc3 has its CatchHandler @ 00d9d468 */
  uVar5 = FUN_0121b4a8(&local_60);
  local_60 = "EnableRtcpMux";
  local_58 = 0xd;
                    /* try { // try from 00d9cddc to 00d9cde7 has its CatchHandler @ 00d9d424 */
  lVar6 = FUN_008ad5b4(lVar7,&local_60);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar9 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  bVar3 = *(char *)((long)param_1 + 0x2d) != '\0';
  local_60 = "No";
  if (bVar3) {
    local_60 = "Yes";
  }
  local_58 = 2;
  if (bVar3) {
    local_58 = 3;
  }
                    /* try { // try from 00d9ce34 to 00d9ce3b has its CatchHandler @ 00d9d410 */
  uVar5 = FUN_0121b4a8(&local_60);
  local_60 = "EnableWmsSemantic";
  local_58 = 0x11;
                    /* try { // try from 00d9ce54 to 00d9ce5f has its CatchHandler @ 00d9d3cc */
  lVar6 = FUN_008ad5b4(lVar7,&local_60);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar9 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  bVar3 = *(char *)((long)param_1 + 0x2e) != '\0';
  local_60 = "No";
  if (bVar3) {
    local_60 = "Yes";
  }
  local_58 = 2;
  if (bVar3) {
    local_58 = 3;
  }
                    /* try { // try from 00d9ceac to 00d9ceb3 has its CatchHandler @ 00d9d3b8 */
  uVar5 = FUN_0121b4a8(&local_60);
  local_60 = "EnableLiveOutgoingDataDuringOutgoingEarlySession";
  local_58 = 0x30;
                    /* try { // try from 00d9cecc to 00d9ced7 has its CatchHandler @ 00d9d378 */
  lVar6 = FUN_008ad5b4(lVar7,&local_60);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar9 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    local_58 = 3;
    local_60 = "Avp";
  }
  else if (*(int *)(param_1 + 4) == 1) {
    local_58 = 4;
    local_60 = "Avpf";
  }
  else {
    local_58 = 3;
    local_60 = "!!!";
  }
                    /* try { // try from 00d9cf4c to 00d9cf53 has its CatchHandler @ 00d9d364 */
  uVar5 = FUN_0121b4a8(&local_60);
  local_60 = "Profile";
  local_58 = 7;
                    /* try { // try from 00d9cf6c to 00d9cf77 has its CatchHandler @ 00d9d320 */
  lVar7 = FUN_008ad5b4(lVar7,&local_60);
  lVar6 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar5;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar9 = (void *)(lVar6 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  lVar7 = param_2 + 0x10;
  local_80 = "RtpPortRange";
  local_78 = 0xc;
  lVar6 = FUN_0081a9b4(lVar7,&local_80);
  uVar2 = *(undefined2 *)((long)param_1 + 0x24);
  local_60 = "Start";
  local_58 = 5;
  uVar5 = FUN_008ad5b4(lVar6 + 0x20,&local_60);
  FUN_0121e8a0(uVar5,uVar2);
  uVar2 = *(undefined2 *)((long)param_1 + 0x26);
  local_58 = 3;
  local_60 = "End";
  uVar5 = FUN_008ad5b4(lVar6 + 0x20,&local_60);
  FUN_0121e8a0(uVar5,uVar2);
  local_88 = 0xc;
  local_90 = "NatTraversal";
  uVar5 = FUN_0081a9b4(lVar7,&local_90);
  FUN_00d9d50c(param_1 + 6,uVar5);
  local_98 = 4;
  local_a0 = &DAT_0027cc9b;
  lVar6 = FUN_0081a9b4(lVar7,&local_a0);
  local_60 = "Incoming";
  local_58 = 8;
  uVar5 = FUN_0081a9b4(lVar6 + 0x10,&local_60);
  FUN_00d9f708(param_1 + 0xf,uVar5);
  local_68 = 8;
  local_70 = "Outgoing";
  uVar5 = FUN_0081a9b4(lVar6 + 0x10,&local_70);
  FUN_00d9f708(param_1 + 0x2c,uVar5);
  local_a8 = 3;
  local_b0 = &DAT_00282aa5;
  uVar5 = FUN_0081a9b4(lVar7,&local_b0);
  FUN_00d9d898(param_1 + 0x49,uVar5);
  local_b8 = 4;
  local_c0 = &DAT_0028b259;
  uVar5 = FUN_0081a9b4(lVar7,&local_c0);
  FUN_00d9d9ec(param_1 + 0x4f,uVar5);
  local_c8 = 0xb;
  local_d0 = "DtmfRfc2833";
  uVar5 = FUN_0081a9b4(lVar7,&local_d0);
  FUN_00d9dc6c(param_1 + 0x52,uVar5);
  local_d8 = 0xe;
  local_e0 = "PerNetworkType";
  lVar7 = FUN_0081a9b4(lVar7,&local_e0);
  local_e8 = 4;
  local_f0 = &DAT_0026c1d0;
  uVar5 = FUN_0081a9b4(lVar7 + 0x10,&local_f0);
  FUN_00d9dfdc(param_1 + 0x53,uVar5);
  local_f8 = 6;
  local_100 = "ThreeG";
  uVar5 = FUN_0081a9b4(lVar7 + 0x10,&local_100);
  FUN_00d9dfdc(param_1 + 0x69,uVar5);
  return param_2;
}

