// rea decompile_all
// name: FUN_00ac54bc
// address: 0xac54bc
// body: available
// range: 0xac54bc-0xac596b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ac54bc(long *param_1,long param_2,undefined8 *param_3,undefined8 *param_4,ulong *param_5)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  undefined *puVar9;
  undefined **ppuVar10;
  long lVar11;
  long lVar12;
  undefined **ppuVar13;
  undefined1 auStack_128 [16];
  long *local_118;
  undefined **local_110;
  long *local_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined3 uStack_ec;
  undefined ***local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined3 uStack_d4;
  char local_d1;
  ulong local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  long *local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  long local_98;
  char *local_90;
  undefined4 local_88;
  undefined **local_80;
  undefined *puStack_78;
  
  local_110 = (undefined **)*param_5;
  lVar11 = param_1[3];
  local_108._0_4_ = (int)param_5[1];
  FUN_0121c414(&local_80,&local_110);
                    /* try { // try from 00ac5510 to 00ac551b has its CatchHandler @ 00ac5a4c */
  iVar8 = FUN_00ac8944(lVar11,&local_80);
  iVar1 = *(int *)(lVar11 + 8);
  FUN_0121c4d4(&local_80);
  if (iVar8 == iVar1) {
    lVar11 = (**(code **)(*param_1 + 0x10))(param_1);
    if (lVar11 != 0) {
      local_a0 = *(undefined4 *)(param_2 + 0x10);
      local_a8 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 8) != (undefined4 *)0x0) {
        local_a8 = *(undefined4 **)(param_2 + 8);
      }
      FUN_00e812b4(&local_98,lVar11,&local_a8);
      local_108._0_4_ = *(int *)(param_4 + 1);
      if ((int)local_108 != 0) {
        local_110 = (undefined **)*param_4;
                    /* try { // try from 00ac5598 to 00ac559f has its CatchHandler @ 00ac5990 */
        FUN_0121cc9c(local_98 + 0x10,&local_110);
      }
      local_80 = (undefined **)0x0;
      puStack_78 = (undefined *)0x0;
      ppuVar10 = *(undefined ***)(*(long *)(param_1[6] + 0x308) + 0x58);
      local_108._0_4_ = *(undefined4 *)(*(long *)(param_1[6] + 0x308) + 0x60);
      local_110 = (undefined **)&DAT_002bc31a;
      if (ppuVar10 != (undefined **)0x0) {
        local_110 = ppuVar10;
      }
                    /* try { // try from 00ac55c8 to 00ac55d7 has its CatchHandler @ 00ac5a44 */
      FUN_009322f0(&local_b0,&local_110,local_98,&local_80);
      *(undefined4 *)(local_b0 + 7) = 1;
                    /* try { // try from 00ac55e4 to 00ac564b has its CatchHandler @ 00ac5a60 */
      FUN_0096db5c();
      plVar5 = local_b0;
      ppuVar10 = *(undefined ***)local_b0[0x10];
      local_108._0_4_ = *(int *)((undefined8 *)local_b0[0x10] + 1);
      local_110 = (undefined **)&DAT_002bc31a;
      if (ppuVar10 != (undefined **)0x0) {
        local_110 = ppuVar10;
      }
      FUN_0121cc9c(local_b0 + 9,&local_110);
      FUN_0096db5c(plVar5);
      uStack_c8 = param_5[1];
      local_d0 = *param_5;
      uStack_b8 = 10;
      local_c0 = "pushCallId";
      FUN_006b67d8(local_b0,&local_c0,&local_d0);
      FUN_0096ea60(local_b0);
      local_110 = (undefined **)*param_5;
      lVar12 = param_1[3];
      local_108 = (long *)CONCAT44(local_108._4_4_,(int)param_5[1]);
                    /* try { // try from 00ac5660 to 00ac566b has its CatchHandler @ 00ac5a40 */
      FUN_0121c414(&local_90,&local_110);
      plVar5 = local_b0;
      local_118 = local_b0;
      if (local_b0 != (long *)0x0) {
        *(int *)((long)local_b0 + 0xa4) = *(int *)((long)local_b0 + 0xa4) + 1;
      }
      ppuVar10 = (undefined **)*param_3;
      uVar2 = *(undefined4 *)(param_3 + 1);
      ppuVar13 = (undefined **)*param_5;
      uVar3 = param_5[1];
                    /* try { // try from 00ac5698 to 00ac569b has its CatchHandler @ 00ac5a28 */
      local_e0 = FUN_01237304();
      local_110 = (undefined **)((ulong)local_110 & 0xffffffff00000000);
      local_108 = plVar5;
      if (plVar5 != (long *)0x0) {
        *(int *)((long)plVar5 + 0xa4) = *(int *)((long)plVar5 + 0xa4) + 1;
      }
                    /* try { // try from 00ac56c8 to 00ac56d3 has its CatchHandler @ 00ac5a18 */
      local_80 = ppuVar10;
      puStack_78._0_4_ = uVar2;
      FUN_0121c414(&local_100,&local_80);
      puStack_78 = (undefined *)CONCAT44(puStack_78._4_4_,(int)uVar3);
                    /* try { // try from 00ac56e4 to 00ac56ef has its CatchHandler @ 00ac5a08 */
      local_80 = ppuVar13;
      FUN_0121c414(&uStack_f0,&local_80);
      local_d8 = 0;
      uStack_d4 = 0;
      local_d1 = '\x01';
                    /* try { // try from 00ac5704 to 00ac5713 has its CatchHandler @ 00ac59f8 */
      FUN_00ac9204(lVar12,&local_90,&local_110);
      if (local_d1 == '\0') {
        local_d1 = '\x01';
      }
      FUN_0121c4d4(&uStack_f0);
      FUN_0121c4d4(&local_100);
      plVar4 = local_108;
      if (local_108 != (long *)0x0) {
        if ((int)local_108[0x14] - 1U < 2) {
                    /* try { // try from 00ac5754 to 00ac575b has its CatchHandler @ 00ac5974 */
          FUN_0096ea60(local_108);
        }
        iVar1 = *(int *)((long)plVar4 + 0xa4);
        iVar8 = iVar1 + -1;
        *(int *)((long)plVar4 + 0xa4) = iVar8;
        if (iVar8 == 0 || iVar1 < 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      if (plVar5 != (long *)0x0) {
        if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 00ac5790 to 00ac5797 has its CatchHandler @ 00ac5970 */
          FUN_0096ea60(plVar5);
        }
        iVar1 = *(int *)((long)plVar5 + 0xa4);
        iVar8 = iVar1 + -1;
        *(int *)((long)plVar5 + 0xa4) = iVar8;
        if (iVar8 == 0 || iVar1 < 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
      FUN_0121c4d4(&local_90);
                    /* try { // try from 00ac57c4 to 00ac57cb has its CatchHandler @ 00ac59f4 */
      FUN_00ac429c(auStack_128,param_1[3]);
      local_88 = 0x29;
      local_90 = "AgentWithPush after collectPendingCall%{}";
                    /* try { // try from 00ac57e0 to 00ac57ef has its CatchHandler @ 00ac59e8 */
      FUN_00652d10(&local_80,&local_90,auStack_128);
      local_110 = (undefined **)&DAT_002bc31a;
      if (local_80 != (undefined **)0x0) {
        local_110 = local_80;
      }
      local_108 = (long *)CONCAT44(local_108._4_4_,puStack_78._0_4_);
                    /* try { // try from 00ac5808 to 00ac5813 has its CatchHandler @ 00ac59d8 */
      FUN_00c30fe4(&local_110);
      FUN_0121c4d4(&local_80);
      FUN_0121c4d4(auStack_128);
      lVar12 = param_1[6];
      FUN_0109b820(&local_80);
      puVar6 = puStack_78;
      ppuVar10 = local_80;
      uStack_ec = 0;
      uStack_f0 = 0;
      local_110 = &PTR_LAB_013d3320;
      local_100 = &LAB_00ac5b04;
      uStack_f8 = 0;
      local_108 = (long *)lVar12;
      local_e8 = &local_110;
                    /* try { // try from 00ac585c to 00ac5863 has its CatchHandler @ 00ac59b8 */
      ppuVar13 = operator_new(0x48);
      *ppuVar13 = (undefined *)&PTR_LAB_013b4b08;
      FUN_0109b820(ppuVar13 + 1);
      ppuVar13[8] = (undefined *)0x0;
      *ppuVar13 = (undefined *)&PTR_LAB_013ccaa8;
      ppuVar13[4] = (undefined *)0x0;
      ppuVar13[3] = (undefined *)0x0;
      ppuVar13[6] = (undefined *)0x0;
      ppuVar13[5] = (undefined *)0x0;
      *(undefined8 *)((long)ppuVar13 + 0x37) = 0;
      if (local_e8 != (undefined ***)0x0) {
                    /* try { // try from 00ac58b4 to 00ac58b7 has its CatchHandler @ 00ac5978 */
        puVar9 = (undefined *)(*(code *)(*local_e8)[2])();
        ppuVar13[8] = puVar9;
      }
      ppuVar13[2] = puVar6;
      ppuVar13[1] = (undefined *)ppuVar10;
                    /* try { // try from 00ac58c8 to 00ac58df has its CatchHandler @ 00ac5998 */
      local_110 = ppuVar13;
      FUN_0130ac14(&local_110,0,0,param_1,0);
      if (local_110 != (undefined **)0x0) {
        (**(code **)(*local_110 + 8))();
      }
      if (local_b0 != (long *)0x0) {
        if ((int)local_b0[0x14] - 1U < 2) {
                    /* try { // try from 00ac590c to 00ac5913 has its CatchHandler @ 00ac596c */
          FUN_0096ea60(local_b0);
        }
        iVar1 = *(int *)((long)local_b0 + 0xa4);
        iVar8 = iVar1 + -1;
        *(int *)((long)local_b0 + 0xa4) = iVar8;
        if (iVar8 == 0 || iVar1 < 1) {
          (**(code **)(*local_b0 + 8))(local_b0);
        }
      }
      FUN_0092a3d0(&local_98);
    }
    bVar7 = lVar11 != 0;
  }
  else {
    bVar7 = false;
  }
  return bVar7;
}

