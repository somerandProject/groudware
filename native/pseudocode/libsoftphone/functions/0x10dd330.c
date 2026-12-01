// rea decompile_all
// name: FUN_010dd330
// address: 0x10dd330
// body: available
// range: 0x10dd330-0x10dd6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010dd330(long param_1,long *param_2,long *param_3)

{
  char **ppcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *local_e8;
  char **local_e0;
  undefined4 local_d8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  if (((int)param_2[7] != 0) && (*(int *)(param_1 + 0x30) != 0)) {
    plVar9 = *(long **)(param_1 + 0x28);
    plVar5 = plVar9 + *(int *)(param_1 + 0x30);
    do {
      uVar2 = *(uint *)(*plVar9 + 0x40);
      if (uVar2 == 0) {
        uVar7 = 0;
LAB_010dd3b4:
        if ((uint)uVar7 != uVar2) {
          FUN_010dc4d0();
        }
      }
      else {
        uVar7 = 0;
        puVar8 = *(undefined8 **)(*plVar9 + 0x38);
        do {
          if ((long *)*puVar8 == param_2) goto LAB_010dd3b4;
          uVar7 = uVar7 + 1;
          puVar8 = puVar8 + 4;
        } while (uVar2 != uVar7);
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != plVar5);
  }
  local_e0 = (char **)*param_3;
  local_d8 = (undefined4)param_3[1];
  FUN_0070e558(*param_2 + 0x28,&local_e0);
  local_50 = (char *)((long)&uStack_48 + 4);
  uStack_48 = 0;
  *(uint *)(*param_2 + 0xc0) = (uint)((int)param_3[1] == 0) << 2;
                    /* try { // try from 010dd408 to 010dd437 has its CatchHandler @ 010dd718 */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_e0,"/builds/master/acrobits/ali/src/ali_net_dns_transport2.cpp",0x3050000003a,
               &local_50,0,uVar4);
  FUN_0121c4d4(&local_50);
  ppcVar1 = local_e0;
  if (local_e0 != (char **)0x0) {
    local_50 = (char *)0x0;
    uStack_48 = uStack_48 & 0xffffffff00000000;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 010dd474 to 010dd4db has its CatchHandler @ 010dd72c */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    ppcVar1 = ppcVar1 + 8;
    uStack_78 = uStack_48;
    local_80 = local_50;
    FUN_0117db64(ppcVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x39;
    local_90 = "ali::network::dns::client::transport2::finish_transaction";
    local_a0 = local_60;
    FUN_0117d7a0(ppcVar1,&local_90,&local_a0);
    FUN_0117dc58(ppcVar1,&local_b0);
    local_60 = &DAT_0029b1fb;
    local_50 = "Query Name";
    uStack_48._0_4_ = 10;
    uStack_58 = 3;
                    /* try { // try from 010dd504 to 010dd513 has its CatchHandler @ 010dd6e0 */
    uVar4 = FUN_00a01164(&local_e0,&local_50,&local_60,*param_2 + 8);
                    /* try { // try from 010dd520 to 010dd55b has its CatchHandler @ 010dd714 */
    FUN_010bc52c(&local_70,*param_2 + 0x10);
    local_60 = &DAT_0029b1fb;
    uStack_48._0_4_ = 10;
    local_50 = "Query Type";
    uStack_58 = 3;
    uVar4 = FUN_008bcf9c(uVar4,&local_50,&local_60,&local_70);
                    /* try { // try from 010dd568 to 010dd5a3 has its CatchHandler @ 010dd710 */
    FUN_010c4238(&local_80,*param_2 + 0xc0);
    local_60 = &DAT_0029b1fb;
    uStack_48 = CONCAT44(uStack_48._4_4_,6);
    local_50 = "Result";
    uStack_58 = 3;
    FUN_008bcf9c(uVar4,&local_50,&local_60,&local_80);
  }
  FUN_0109275c(&local_e0);
  plVar9 = operator_new(0x50);
  *plVar9 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar9 + 1);
  plVar5 = (long *)param_2[6];
  plVar9[8] = 0;
  *plVar9 = (long)&PTR_FUN_013f3978;
  plVar9[4] = 0;
  plVar9[3] = 0;
  plVar9[6] = 0;
  plVar9[5] = 0;
  *(undefined8 *)((long)plVar9 + 0x37) = 0;
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 010dd600 to 010dd603 has its CatchHandler @ 010dd6cc */
    lVar6 = (**(code **)(*plVar5 + 8))();
    plVar9[8] = lVar6;
  }
  lVar6 = *param_2;
  *param_2 = 0;
  plVar9[9] = lVar6;
  plVar9[1] = (long)"/builds/master/acrobits/ali/src/ali_net_dns_transport2.cpp";
  plVar9[2] = 0x30c0000003a;
                    /* try { // try from 010dd628 to 010dd62f has its CatchHandler @ 010dd6e4 */
  local_e8 = plVar9;
  FUN_0109ecb0(param_1 + 0x70,&local_e8);
  if (local_e8 != (long *)0x0) {
    (**(code **)(*local_e8 + 8))();
  }
  plVar9 = (long *)param_2[6];
  local_e8 = (long *)0xffffffffffffffff;
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 0x18))(plVar9,param_2 + 1);
    param_2[6] = 0;
  }
  lVar6 = FUN_01236a90();
  local_d8 = 8;
  local_e0 = &local_50;
  FUN_0104a808(&local_e0,0,lVar6 - param_2[8],8);
  local_d8 = 3;
  local_e0 = &local_50;
  uVar3 = FUN_01202158(2,*(undefined4 *)(param_1 + 0x80),&local_e0);
  *(undefined4 *)(param_1 + 0x80) = uVar3;
  return;
}

