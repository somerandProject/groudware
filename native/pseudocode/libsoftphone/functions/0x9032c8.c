// rea decompile_all
// name: FUN_009032c8
// address: 0x9032c8
// body: available
// range: 0x9032c8-0x9035eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009032c8(long param_1,long *param_2,uint param_3)

{
  int *piVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  char *local_128;
  undefined4 local_120;
  long *local_118;
  undefined4 local_110;
  long *local_108;
  undefined4 local_100 [4];
  char *local_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined *local_d0;
  undefined4 local_c8;
  int *local_c0;
  int local_b8;
  undefined1 auStack_b0 [16];
  undefined4 *local_a0;
  undefined4 local_98;
  long *local_90;
  undefined *local_88;
  undefined4 local_80;
  int *local_78;
  int local_70;
  long *local_68;
  int *local_60;
  int local_58;
  long *local_50;
  undefined4 local_48;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    return true;
  }
  lVar4 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar4 + 0x3ee0) + 0x18))(&local_50,lVar4 + 0x3ee0);
  local_100[0] = local_48;
  local_108 = local_50;
  local_50 = (long *)0x0;
  local_48 = 0;
  FUN_0121c414(&local_60,&local_108);
  if (local_58 == 4) {
    piVar1 = &DAT_002bc31a;
    if (local_60 != (int *)0x0) {
      piVar1 = local_60;
    }
    if (*piVar1 == 0x7375706f) {
      puVar8 = &DAT_002bcc09;
      goto LAB_0090337c;
    }
  }
  puVar8 = &DAT_002c8fdc;
LAB_0090337c:
  FUN_0121c4d4(&local_60);
  FUN_009e75e0(&local_60,param_2,*(undefined8 *)(param_1 + 8));
  local_80 = 3;
  local_78 = &DAT_002bc31a;
  if (local_60 != (int *)0x0) {
    local_78 = local_60;
  }
  local_70 = local_58;
                    /* try { // try from 009033c0 to 009033d3 has its CatchHandler @ 0090362c */
  local_88 = puVar8;
  (**(code **)(*param_2 + 0x10))(&local_68,param_2,&local_78,&local_88);
  plVar2 = local_68;
  if (local_68 == (long *)0x0) {
    bVar3 = false;
  }
  else {
    local_68 = (long *)0x0;
    local_90 = plVar2;
    local_a0 = &DAT_002bc31a;
    local_98 = 0;
                    /* try { // try from 009033f0 to 009033ff has its CatchHandler @ 00903604 */
    FUN_009e4c10(&local_108,param_3 & 1,&local_90,&local_a0);
    plVar2 = local_108;
    local_108 = (long *)0x0;
    plVar5 = *(long **)(param_1 + 0x10);
    *(long **)(param_1 + 0x10) = plVar2;
    if (((plVar5 != plVar2) && (plVar5 != (long *)0x0)) &&
       ((**(code **)(*plVar5 + 8))(), local_108 != (long *)0x0)) {
      (**(code **)(*local_108 + 8))();
    }
    local_108 = (long *)0xffffffffffffffff;
    if (local_90 != (long *)0x0) {
      (**(code **)(*local_90 + 8))();
    }
    lVar4 = *(long *)(param_1 + 0x10);
    local_90 = (long *)0xffffffffffffffff;
    if (lVar4 != 0) {
      local_c8 = 3;
      local_c0 = &DAT_002bc31a;
      if (local_60 != (int *)0x0) {
        local_c0 = local_60;
      }
      local_b8 = local_58;
                    /* try { // try from 00903488 to 00903497 has its CatchHandler @ 009035fc */
      local_d0 = puVar8;
      FUN_009e7c9c(auStack_b0,&local_c0,&local_d0);
                    /* try { // try from 00903498 to 009034d7 has its CatchHandler @ 00903654 */
      lVar6 = FUN_00bb87e4();
      (**(code **)(*(long *)(lVar6 + 0x3e90) + 0x18))(&local_50,lVar6 + 0x3e90);
      local_100[0] = local_48;
      local_108 = local_50;
      local_50 = (long *)0x0;
      local_48 = 0;
      FUN_0121c414(auStack_e0,&local_108);
      lVar6 = *(long *)(param_1 + 8);
      local_128 = "%{}/%{}";
      uStack_e8 = 9;
      local_f0 = "recording";
      local_120 = 7;
                    /* try { // try from 00903500 to 00903513 has its CatchHandler @ 009035f4 */
      FUN_0064e380(&local_118,&local_128,auStack_e0,auStack_b0);
      local_50 = (long *)&DAT_002bc31a;
      if (local_118 != (long *)0x0) {
        local_50 = local_118;
      }
      local_108 = (long *)CONCAT44(local_108._4_4_,0xc00);
      local_48 = local_110;
                    /* try { // try from 0090353c to 00903547 has its CatchHandler @ 009035ec */
      FUN_0121c414(local_100,&local_50);
                    /* try { // try from 0090354c to 00903577 has its CatchHandler @ 00903634 */
      puVar7 = (undefined4 *)FUN_006b6b18(lVar6 + 0x70,&local_f0);
      *puVar7 = local_108._0_4_;
      FUN_0121cbc8(puVar7 + 2,local_100,0,0x7fffffff);
      FUN_0096db5c(lVar6);
      FUN_0121c4d4(local_100);
      FUN_0121c4d4(&local_118);
      FUN_0121c4d4(auStack_e0);
      FUN_0121c4d4(auStack_b0);
    }
    bVar3 = lVar4 != 0;
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  FUN_0121c4d4(&local_60);
  return bVar3;
}

