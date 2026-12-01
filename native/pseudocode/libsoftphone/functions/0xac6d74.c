// rea decompile_all
// name: FUN_00ac6d74
// address: 0xac6d74
// body: available
// range: 0xac6d74-0xac708b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac6d74(undefined8 *param_1,long *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *local_b0 [2];
  undefined1 auStack_a0 [16];
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  long *local_60;
  undefined4 local_58;
  long *local_50;
  undefined4 local_48;
  long *local_28;
  
  local_78 = 0x20;
  local_80 = "AgentWithPush::readIncomingCall\n";
  FUN_00c30fe4(&local_80);
  lVar5 = (**(code **)(*param_2 + 0x10))(param_2);
  if ((lVar5 == 0) || (FUN_00e81210(&local_50), plVar3 = local_50, local_50 == (long *)0x0)) {
    uVar2 = *(uint *)((long *)param_2[3] + 1);
    uVar7 = (ulong)uVar2;
    if (0 < (int)uVar2) {
      lVar8 = *(long *)param_2[3];
      lVar5 = lVar8 + 0x30;
      uVar10 = lVar8 + 0x4b;
      do {
        if (*(int *)(lVar5 + -0x20) == 0) {
                    /* try { // try from 00ac6fac to 00ac6fb7 has its CatchHandler @ 00ac70e0 */
          FUN_00ac6334(local_b0,param_2,lVar5 + -0x20);
          if (*(char *)(lVar5 + 0x1f) == '\0') {
            if (*(int *)(uVar10 & 0xfffffffffffffffc) == 0) {
              (**(code **)(*local_b0[0] + 0x2b8))(local_b0[0]);
            }
            else {
                    /* try { // try from 00ac6fe0 to 00ac6ff7 has its CatchHandler @ 00ac708c */
              (**(code **)(*local_b0[0] + 0x2c0))(local_b0[0]);
            }
            uVar6 = 4;
          }
          else {
            uVar6 = 1;
          }
          *(undefined4 *)(lVar5 + -0x20) = uVar6;
                    /* try { // try from 00ac7004 to 00ac700b has its CatchHandler @ 00ac70b4 */
          FUN_00ac429c(auStack_a0,param_2[3]);
          local_68 = 0x35;
          local_70 = "AgentWithPush::readIncomingCall, reported call %{}%{}";
                    /* try { // try from 00ac7020 to 00ac7033 has its CatchHandler @ 00ac70a4 */
          FUN_0064e380(&local_60,&local_70,lVar5,auStack_a0);
          local_50 = (long *)&DAT_002bc31a;
          if (local_60 != (long *)0x0) {
            local_50 = local_60;
          }
          local_48 = local_58;
                    /* try { // try from 00ac7054 to 00ac705b has its CatchHandler @ 00ac7094 */
          FUN_00c30fe4(&local_50);
          FUN_0121c4d4(&local_60);
          FUN_0121c4d4(auStack_a0);
          *param_1 = local_b0[0];
          return;
        }
        lVar5 = lVar5 + 0x50;
        uVar10 = uVar10 + 0x50;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    local_88 = 0x3c;
    local_90 = "AgentWithPush::readIncomingCall: no call available - error!\n";
    FUN_00c30fe4(&local_90);
    *param_1 = 0;
  }
  else {
                    /* try { // try from 00ac6dd4 to 00ac6ddf has its CatchHandler @ 00ac717c */
    FUN_00ac6ca4(auStack_a0,local_50);
    plVar9 = (long *)param_2[3];
                    /* try { // try from 00ac6de4 to 00ac6def has its CatchHandler @ 00ac716c */
    iVar4 = FUN_00ac8944(plVar9,auStack_a0);
    lVar5 = *plVar9 + (long)iVar4 * 0x50;
    puVar1 = (undefined4 *)(lVar5 + 0x10);
    if (iVar4 == (int)plVar9[1]) {
      local_68 = 0x5f;
      local_70 = 
      "AgentWithPush::readIncomingCall, received INVITE via tunnel for an unknown call %{}. Ignoring.\n"
      ;
                    /* try { // try from 00ac6e28 to 00ac6e37 has its CatchHandler @ 00ac7168 */
      FUN_00652d10(&local_60,&local_70,auStack_a0);
      local_50 = (long *)&DAT_002bc31a;
      if (local_60 != (long *)0x0) {
        local_50 = local_60;
      }
      local_48 = local_58;
                    /* try { // try from 00ac6e58 to 00ac6e5f has its CatchHandler @ 00ac7158 */
      FUN_00c30fe4(&local_50);
      FUN_0121c4d4(&local_60);
      *param_1 = 0;
      FUN_0121c4d4(auStack_a0);
      (**(code **)(*plVar3 + 0x48))(plVar3);
    }
    else {
                    /* try { // try from 00ac6ee0 to 00ac6eef has its CatchHandler @ 00ac7154 */
      FUN_00ac6334(&local_50,param_2,puVar1);
      plVar9 = local_50;
      local_28 = plVar3;
                    /* try { // try from 00ac6ef8 to 00ac6f07 has its CatchHandler @ 00ac710c */
      FUN_00ac6564(param_2,local_50,&local_28);
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 0x48))();
      }
      *puVar1 = 2;
      local_28 = (long *)0xffffffffffffffff;
                    /* try { // try from 00ac6f30 to 00ac6f37 has its CatchHandler @ 00ac7104 */
      FUN_00ac429c(local_b0,param_2[3]);
      local_70 = "AgentWithPush::readIncomingCall, returning connected call id %{}%{}\n";
      local_68 = 0x44;
                    /* try { // try from 00ac6f50 to 00ac6f5f has its CatchHandler @ 00ac70f4 */
      FUN_0064e380(&local_60,&local_70,lVar5 + 0x30,local_b0);
      local_50 = (long *)&DAT_002bc31a;
      if (local_60 != (long *)0x0) {
        local_50 = local_60;
      }
      local_48 = local_58;
                    /* try { // try from 00ac6f80 to 00ac6f87 has its CatchHandler @ 00ac70e4 */
      FUN_00c30fe4(&local_50);
      FUN_0121c4d4(&local_60);
      FUN_0121c4d4(local_b0);
      *param_1 = plVar9;
      FUN_0121c4d4(auStack_a0);
    }
  }
  return;
}

