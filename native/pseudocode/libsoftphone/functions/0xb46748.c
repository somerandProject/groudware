// rea decompile_all
// name: FUN_00b46748
// address: 0xb46748
// body: available
// range: 0xb46748-0xb4696b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b46748(undefined8 *param_1,long *param_2,byte param_3)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined1 *local_2278;
  undefined4 local_2270;
  undefined8 local_2268;
  int local_225c;
  undefined4 uStack_2258;
  short *local_2250;
  undefined4 local_2248;
  undefined1 auStack_1050 [4096];
  short local_50;
  char local_4e;
  uint local_4a;
  
  *param_1 = &PTR_LAB_013da088;
  plVar3 = (long *)*param_2;
  plVar6 = param_1 + 1;
  *plVar6 = (long)plVar3;
  lVar5 = param_2[1];
  param_1[2] = lVar5;
  if (lVar5 != 0) {
    FUN_013a0a00(1,lVar5 + 8);
    plVar3 = (long *)*plVar6;
  }
  plVar7 = param_1 + 4;
  *plVar7 = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  *(byte *)((long)param_1 + 0x1d) = param_3 & 1;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
                    /* try { // try from 00b467cc to 00b467f3 has its CatchHandler @ 00b46994 */
  if ((plVar3 != (long *)0x0) && (lVar5 = (**(code **)(*plVar3 + 0x10))(), lVar5 != 0)) {
    plVar3 = (long *)(**(code **)(*(long *)*plVar6 + 0x10))();
    (**(code **)(*plVar3 + 0x10))(plVar3,0);
    local_2250 = &local_50;
    local_2248 = 10;
                    /* try { // try from 00b46810 to 00b46817 has its CatchHandler @ 00b46980 */
    iVar1 = (**(code **)(*(long *)*plVar6 + 0x18))((long *)*plVar6,&local_2250);
    if (iVar1 == 10) {
      if (local_50 == 0x4449 && local_4e == '3') {
        *plVar7 = ((ulong)(local_4a << 0x15) & 0xfe00000 | (ulong)(local_4a << 6) & 0x1fc000 |
                   (ulong)(local_4a >> 9) & 0x3f80 | (ulong)(local_4a >> 0x18) & 0x7f) + 10;
                    /* try { // try from 00b46874 to 00b46887 has its CatchHandler @ 00b4696c */
        plVar3 = (long *)(**(code **)(*(long *)*plVar6 + 0x10))();
        (**(code **)(*plVar3 + 0x10))(plVar3,*plVar7);
      }
                    /* try { // try from 00b46894 to 00b46897 has its CatchHandler @ 00b4697c */
      uVar4 = (**(code **)(*(long *)*plVar6 + 0x20))();
      param_1[5] = uVar4;
                    /* try { // try from 00b4689c to 00b4689f has its CatchHandler @ 00b46978 */
      uVar4 = FUN_00b46e48();
      local_2278 = auStack_1050;
      local_2270 = 0x1000;
                    /* try { // try from 00b468c4 to 00b468cb has its CatchHandler @ 00b46974 */
      uVar2 = (**(code **)(*(long *)*plVar6 + 0x18))((long *)*plVar6,&local_2278);
                    /* try { // try from 00b468d8 to 00b46947 has its CatchHandler @ 00b46984 */
      iVar1 = FUN_00b47858(uVar4,auStack_1050,uVar2,&local_2250,&local_2268);
      if (0 < iVar1) {
        *(undefined4 *)(param_1 + 7) = uStack_2258;
        param_1[6] = local_2268;
        param_1[4] = param_1[4] + ((long)iVar1 - (long)local_225c);
        *(undefined1 *)((long)param_1 + 0x1c) = 1;
        plVar3 = (long *)(**(code **)(*(long *)param_1[1] + 0x10))();
        (**(code **)(*plVar3 + 0x10))(plVar3,*plVar7);
      }
                    /* try { // try from 00b46948 to 00b4694f has its CatchHandler @ 00b46970 */
      FUN_00b4784c(uVar4);
    }
  }
  return;
}

