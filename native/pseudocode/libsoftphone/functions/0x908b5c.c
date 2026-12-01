// rea decompile_all
// name: FUN_00908b5c
// address: 0x908b5c
// body: available
// range: 0x908b5c-0x90924b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00908b5c(long param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  undefined4 uVar9;
  long lVar10;
  long local_100 [6];
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  ulong uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  local_70 = (char *)((long)&uStack_68 + 4);
  uStack_68 = 0;
                    /* try { // try from 00908b8c to 00908bb7 has its CatchHandler @ 0090925c */
  uVar5 = FUN_0108f990(0);
  FUN_01092bb8(local_100,"/builds/master/acrobits/libsoftphone/shared/Call/CallRepository.cpp",
               0x5ff00000043,&local_70,0,uVar5);
  FUN_0121c4d4(&local_70);
  lVar10 = local_100[0];
  local_70 = (char *)0x0;
  uStack_c8 = 3;
  local_d0 = &DAT_0029b1fb;
  uStack_88 = CONCAT44(uStack_c4,3);
  uStack_68 = uStack_68 & 0xffffffff00000000;
  local_80 = (char *)0x0;
  uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
  local_90 = &DAT_0029b1fb;
                    /* try { // try from 00908bf0 to 00908c53 has its CatchHandler @ 0090927c */
  FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
  lVar10 = lVar10 + 0x40;
  uStack_98 = uStack_68;
  local_a0 = local_70;
  FUN_0117db64(lVar10,&local_a0);
  local_a8 = 0xf;
  local_b0 = "CALL REPOSITORY";
  uStack_b8 = uStack_78;
  local_c0 = local_80;
  FUN_0117d7a0(lVar10,&local_b0,&local_c0);
  FUN_0117dc58(lVar10,&local_d0);
  local_80 = "%{}";
  uStack_68._0_4_ = 0xc;
  local_70 = "Active group";
  uStack_78._0_4_ = 3;
                    /* try { // try from 00908c78 to 00908c87 has its CatchHandler @ 0090924c */
  FUN_008ad3f0(local_100,&local_70,&local_80,param_1 + 0xa8);
  lVar10 = local_100[0];
  local_d0 = &DAT_0029b1fb;
  uStack_c8 = 3;
  uStack_88 = CONCAT44(uStack_c4,3);
  local_70 = (char *)0x0;
  uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
  local_80 = (char *)0x0;
  uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
  local_90 = &DAT_0029b1fb;
                    /* try { // try from 00908cac to 00908d0f has its CatchHandler @ 00909278 */
  FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
  lVar10 = lVar10 + 0x60;
  uStack_98 = uStack_68;
  local_a0 = local_70;
  FUN_0117db64(lVar10,&local_a0);
  local_a8 = 8;
  local_b0 = "\tCalls:\n";
  uStack_b8 = uStack_78;
  local_c0 = local_80;
  FUN_0117d7a0(lVar10,&local_b0,&local_c0);
  FUN_0117dc58(lVar10,&local_d0);
  lVar10 = local_100[0];
  if (*(int *)(param_1 + 0x70) == 0) {
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (char *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00908e6c to 00908ecf has its CatchHandler @ 00909258 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar10 = lVar10 + 0x60;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(lVar10,&local_a0);
    local_a8 = 8;
    local_b0 = "\t\tempty\n";
    uStack_b8 = uStack_78;
    local_c0 = local_80;
    FUN_0117d7a0(lVar10,&local_b0,&local_c0);
    FUN_0117dc58(lVar10,&local_d0);
  }
  else {
    plVar7 = *(long **)(param_1 + 0x68);
    lVar10 = (long)*(int *)(param_1 + 0x70) << 3;
    do {
                    /* try { // try from 00908d50 to 00908d53 has its CatchHandler @ 00909280 */
      iVar3 = (**(code **)(*(long *)*plVar7 + 0x208))();
      local_c0 = *(char **)(*plVar7 + 8);
                    /* try { // try from 00908d6c to 00908d9f has its CatchHandler @ 00909284 */
      uVar4 = FUN_00906608(param_1,*plVar7 + 8);
      if (((int)uVar4 < 0) || (*(int *)(param_1 + 0x90) <= (int)uVar4)) {
        uStack_78 = 0;
        local_80 = (char *)((long)&uStack_78 + 4);
      }
      else {
        FUN_0121c350(&local_80,*(long *)(param_1 + 0x88) + (ulong)uVar4 * 0x20,0,0x7fffffff);
      }
                    /* try { // try from 00908db4 to 00908dbf has its CatchHandler @ 0090928c */
      (**(code **)(*(long *)*plVar7 + 0xa0))();
      FUN_009031c0(&local_90);
      if (iVar3 == 1) {
        local_a8 = 6;
        local_b0 = "active";
        local_a0 = "active";
      }
      else {
        local_a8 = 4;
        local_b0 = "held";
        local_a0 = "held";
      }
      uStack_98 = CONCAT44(uStack_98._4_4_,local_a8);
      lVar8 = local_100[0] + 0x60;
      local_70 = "\t\t%{} in group %{} (%{}) (%{}/%{})\n";
      uStack_68 = CONCAT44(uStack_68._4_4_,0x23);
                    /* try { // try from 00908e00 to 00908e2b has its CatchHandler @ 00909288 */
      FUN_00912544(lVar8,&local_70,&local_c0,&local_80,&local_90,&local_a0,&local_b0);
      FUN_0117dc58(lVar8,&local_70);
      FUN_0121c4d4(&local_80);
      plVar7 = plVar7 + 1;
      lVar10 = lVar10 + -8;
    } while (lVar10 != 0);
  }
  lVar10 = local_100[0];
  local_d0 = &DAT_0029b1fb;
  local_70 = (char *)0x0;
  uStack_68 = uStack_68 & 0xffffffff00000000;
  uStack_c8 = 3;
  uStack_88 = CONCAT44(uStack_c4,3);
  local_80 = (char *)0x0;
  uStack_78 = uStack_78 & 0xffffffff00000000;
  local_90 = &DAT_0029b1fb;
                    /* try { // try from 00908ef8 to 00908f5b has its CatchHandler @ 00909274 */
  FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
  lVar10 = lVar10 + 0x60;
  uStack_98 = uStack_68;
  local_a0 = local_70;
  FUN_0117db64(lVar10,&local_a0);
  local_a8 = 8;
  local_b0 = "\tGroups\n";
  uStack_b8 = uStack_78;
  local_c0 = local_80;
  FUN_0117d7a0(lVar10,&local_b0,&local_c0);
  FUN_0117dc58(lVar10,&local_d0);
  lVar10 = local_100[0];
  if (*(int *)(param_1 + 0x90) == 0) {
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (char *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00909020 to 00909083 has its CatchHandler @ 00909254 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar10 = lVar10 + 0x60;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(lVar10,&local_a0);
    local_a8 = 8;
    local_b0 = "\t\tempty\n";
    uStack_b8 = uStack_78;
    local_c0 = local_80;
    FUN_0117d7a0(lVar10,&local_b0,&local_c0);
    FUN_0117dc58(lVar10,&local_d0);
  }
  else {
    lVar10 = *(long *)(param_1 + 0x88);
    lVar8 = (long)*(int *)(param_1 + 0x90) << 5;
    do {
      local_90 = (undefined *)CONCAT44(local_90._4_4_,(int)(*(long **)(lVar10 + 0x10))[2]);
                    /* try { // try from 00908f9c to 00908fe7 has its CatchHandler @ 0090929c */
      uVar6 = (**(code **)(**(long **)(lVar10 + 0x10) + 0x58))();
      bVar2 = (uVar6 & 1) == 0;
      local_80 = "active";
      if (bVar2) {
        local_80 = "inactive";
      }
      uVar9 = 6;
      if (bVar2) {
        uVar9 = 8;
      }
      local_70 = "\t\t%{} with %{} calls (%{})\n";
      lVar1 = local_100[0] + 0x60;
      uStack_68 = CONCAT44(uStack_68._4_4_,0x1b);
      uStack_78 = CONCAT44(uStack_78._4_4_,uVar9);
      FUN_00912824(lVar1,&local_70,lVar10,&local_90,&local_80);
      FUN_0117dc58(lVar1,&local_70);
      lVar10 = lVar10 + 0x20;
      lVar8 = lVar8 + -0x20;
    } while (lVar8 != 0);
  }
  lVar10 = local_100[0];
  local_70 = (char *)0x0;
  uStack_c8 = 3;
  local_d0 = &DAT_0029b1fb;
  uStack_88 = CONCAT44(uStack_c4,3);
  uStack_68 = uStack_68 & 0xffffffff00000000;
  local_80 = (char *)0x0;
  uStack_78 = uStack_78 & 0xffffffff00000000;
  local_90 = &DAT_0029b1fb;
                    /* try { // try from 009090b4 to 00909117 has its CatchHandler @ 00909270 */
  FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
  lVar10 = lVar10 + 0x60;
  uStack_98 = uStack_68;
  local_a0 = local_70;
  FUN_0117db64(lVar10,&local_a0);
  local_a8 = 8;
  local_b0 = "\tMorgue\n";
  uStack_b8 = uStack_78;
  local_c0 = local_80;
  FUN_0117d7a0(lVar10,&local_b0,&local_c0);
  FUN_0117dc58(lVar10,&local_d0);
  if (*(int *)(param_1 + 0x80) == 0) {
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (char *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 009091c0 to 00909223 has its CatchHandler @ 00909250 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar10 = local_100[0] + 0x60;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(lVar10,&local_a0);
    local_a8 = 8;
    local_b0 = "\t\tempty\n";
    uStack_b8 = uStack_78;
    local_c0 = local_80;
    FUN_0117d7a0(lVar10,&local_b0,&local_c0);
    FUN_0117dc58(lVar10,&local_d0);
  }
  else {
    plVar7 = *(long **)(param_1 + 0x78);
    lVar10 = (long)*(int *)(param_1 + 0x80) << 3;
    do {
      local_90 = *(undefined **)(*plVar7 + 8);
                    /* try { // try from 0090914c to 00909187 has its CatchHandler @ 009092a0 */
      (**(code **)(*(long *)*plVar7 + 0xa0))();
      FUN_009031c0(&local_80);
      local_70 = "\t\t%{} (%{})\n";
      uStack_68 = CONCAT44(uStack_68._4_4_,0xc);
      lVar8 = local_100[0] + 0x60;
      FUN_009129a4(lVar8,&local_70,&local_90,&local_80);
      FUN_0117dc58(lVar8,&local_70);
      plVar7 = plVar7 + 1;
      lVar10 = lVar10 + -8;
    } while (lVar10 != 0);
  }
  FUN_0109275c(local_100);
  return;
}

