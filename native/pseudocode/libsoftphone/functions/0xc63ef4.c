// rea decompile_all
// name: FUN_00c63ef4
// address: 0xc63ef4
// body: available
// range: 0xc63ef4-0xc6431b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c63ef4(long param_1,long param_2)

{
  undefined **ppuVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined **local_110;
  undefined4 local_108;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined **local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  long lStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined **local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined **local_78;
  undefined1 auStack_70 [16];
  
  local_108 = *(undefined4 *)(param_1 + 0x70);
  local_110 = &PTR_LAB_013ab5f0;
  local_78 = &PTR_LAB_013ab5f0;
  auStack_70._0_4_ = *(undefined4 *)(param_2 + 0x20);
  cVar4 = FUN_00682260(&local_110,&local_78);
  local_108 = *(undefined4 *)(param_1 + 0x78);
  local_110 = &PTR_LAB_013ab530;
  local_78 = &PTR_LAB_013ab530;
  auStack_70._0_4_ = *(undefined4 *)(param_2 + 0x28);
  cVar5 = FUN_00682260(&local_110,&local_78);
  lVar2 = *(long *)(param_2 + 8);
  lVar3 = *(long *)(param_2 + 0x10);
  plVar8 = (long *)(param_1 + 0x58);
  lVar9 = *plVar8;
  lVar12 = *(long *)(param_1 + 0x60);
  FUN_00c66338(param_1 + 0x50,param_2);
  if ((cVar5 != '\0' || cVar4 != '\0') && (*(int *)(param_1 + 0x48) != 0)) {
    lVar10 = (long)*(int *)(param_1 + 0x48) * 0x38;
    puVar11 = (undefined8 *)(*(long *)(param_1 + 0x40) + 0x30);
    do {
      local_108 = *(undefined4 *)(param_1 + 0x70);
      local_110 = &PTR_LAB_013ab5f0;
      local_78 = &PTR_LAB_013ab530;
      auStack_70._0_4_ = *(undefined4 *)(param_1 + 0x78);
      (*(code *)**(undefined8 **)*puVar11)((undefined8 *)*puVar11,&local_110,&local_78);
      lVar10 = lVar10 + -0x38;
      puVar11 = puVar11 + 7;
    } while (lVar10 != 0);
  }
  if ((cVar4 != '\0') || (lVar9 != lVar2)) {
    FUN_00c636c0(param_1);
  }
  if ((cVar4 != '\0') || (lVar12 != lVar3)) {
    FUN_00c63824(param_1);
  }
  local_78 = (undefined **)(auStack_70 + 4);
  auStack_70._0_4_ = 0;
  auStack_70._4_4_ = 0;
                    /* try { // try from 00c64038 to 00c64063 has its CatchHandler @ 00c6434c */
  uVar7 = FUN_0108f990(0);
  FUN_01092bb8(&local_110,
               "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
               0x2c90000004b,&local_78,0,uVar7);
  FUN_0121c4d4(&local_78);
  ppuVar1 = local_110;
  if (local_110 == (undefined **)0x0) goto LAB_00c642c0;
  local_78 = (undefined **)0x0;
  auStack_70._0_8_ = (ulong)(uint)auStack_70._4_4_ << 0x20;
  uStack_d8 = 3;
  local_e0 = &DAT_0029b1fb;
  uStack_98 = CONCAT44(uStack_d4,3);
  local_88 = (undefined **)0x0;
  uStack_80 = 0;
  local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00c640a0 to 00c64103 has its CatchHandler @ 00c64360 */
  FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
  ppuVar1 = ppuVar1 + 8;
  lStack_a8 = auStack_70._0_8_;
  local_b0 = local_78;
  FUN_0117db64(ppuVar1,&local_b0);
  uStack_c8 = uStack_80;
  uStack_c4 = uStack_7c;
  local_b8 = 0x16;
  local_c0 = "Redirect state changed";
  local_d0 = local_88;
  FUN_0117d7a0(ppuVar1,&local_c0,&local_d0);
  FUN_0117dc58(ppuVar1,&local_e0);
  local_b0 = &PTR_LAB_013ab5f0;
  lStack_a8 = CONCAT44(lStack_a8._4_4_,*(undefined4 *)(param_1 + 0x70));
                    /* try { // try from 00c64110 to 00c6414f has its CatchHandler @ 00c64348 */
  FUN_0066bba8(&local_a0,&local_b0);
  local_88 = (undefined **)&DAT_0029b1fb;
  auStack_70._0_4_ = 8;
  local_78 = (undefined **)0x2736e3;
  uStack_80 = 3;
  uVar7 = FUN_008bcf9c(&local_110,&local_78,&local_88,&local_a0);
  local_d0 = &PTR_LAB_013ab530;
  _uStack_c8 = CONCAT44(uStack_c4,*(undefined4 *)(param_1 + 0x78));
                    /* try { // try from 00c64160 to 00c6419f has its CatchHandler @ 00c64344 */
  FUN_00669908(&local_c0,&local_d0);
  local_88 = (undefined **)&DAT_0029b1fb;
  auStack_70._0_4_ = 5;
  local_78 = (undefined **)0x2c6e94;
  uStack_80 = 3;
  FUN_008bcf9c(uVar7,&local_78,&local_88,&local_c0);
  if (*(int *)(param_1 + 0x70) - 1U < 2) {
                    /* try { // try from 00c641b0 to 00c641bb has its CatchHandler @ 00c64340 */
    FUN_00c6642c(&local_a0,plVar8);
    local_88 = (undefined **)&DAT_0029b1fb;
    auStack_70._0_4_ = 6;
    local_78 = (undefined **)0x29cc96;
    uStack_80 = 3;
                    /* try { // try from 00c641dc to 00c641ef has its CatchHandler @ 00c64330 */
    FUN_008ad3f0(&local_110,&local_78,&local_88,&local_a0);
  }
  else {
    if (*(int *)(param_1 + 0x70) != 3) goto LAB_00c642c0;
                    /* try { // try from 00c641fc to 00c64207 has its CatchHandler @ 00c6432c */
    FUN_00c6642c(&local_a0,plVar8);
    local_88 = (undefined **)&DAT_0029b1fb;
    auStack_70._0_4_ = 6;
    local_78 = (undefined **)0x29cc96;
    uStack_80 = 3;
                    /* try { // try from 00c64228 to 00c6423b has its CatchHandler @ 00c64328 */
    FUN_008ad3f0(&local_110,&local_78,&local_88,&local_a0);
    FUN_0121c4d4(&local_a0);
    auStack_70._0_4_ = *(undefined4 *)(param_1 + 0x78);
    local_78 = &PTR_LAB_013ab530;
    if (((DAT_01424458 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_01424458), iVar6 != 0)) {
      DAT_01424448 = &PTR_LAB_013ab530;
      DAT_01424450 = 1;
      __cxa_guard_release(&DAT_01424458);
    }
                    /* try { // try from 00c64260 to 00c6426f has its CatchHandler @ 00c64324 */
    cVar4 = FUN_00682260(&local_78,&DAT_01424448);
    if (cVar4 == '\0') goto LAB_00c642c0;
                    /* try { // try from 00c64278 to 00c64283 has its CatchHandler @ 00c64320 */
    FUN_00c6642c(&local_a0,(long *)(param_1 + 0x60));
    local_88 = (undefined **)&DAT_0029b1fb;
    auStack_70._0_4_ = 6;
    local_78 = (undefined **)0x279233;
    uStack_80 = 3;
                    /* try { // try from 00c642a4 to 00c642b7 has its CatchHandler @ 00c6431c */
    FUN_008ad3f0(&local_110,&local_78,&local_88,&local_a0);
  }
  FUN_0121c4d4(&local_a0);
LAB_00c642c0:
  FUN_0109275c(&local_110);
  return;
}

