// rea decompile_all
// name: FUN_00c850e0
// address: 0xc850e0
// body: available
// range: 0xc850e0-0xc85387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c850e0(long param_1,long *param_2)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  undefined1 *local_88;
  int local_80;
  undefined1 local_7c [4];
  undefined4 *local_78;
  undefined4 *local_70;
  undefined8 local_68;
  
  local_88 = local_7c;
  local_78 = (undefined4 *)0x0;
  local_80 = 0;
  local_7c[0] = 0;
  if (0 < (int)param_2[1]) {
    lVar1 = param_1 + 8;
    lVar5 = 0;
    lVar6 = 0;
    iVar3 = 0;
    do {
      if (0 < local_80) {
        local_98 = &DAT_0028a274;
        local_90 = 1;
                    /* try { // try from 00c851c8 to 00c851d3 has its CatchHandler @ 00c853ac */
        FUN_0121d03c(&local_88,&local_98);
      }
      local_b8 = "\'%{}\'";
      local_b0 = 5;
                    /* try { // try from 00c851e4 to 00c851ef has its CatchHandler @ 00c853c0 */
      FUN_00652d10(&local_70,&local_b8,*param_2 + lVar5);
      local_a8 = &DAT_002bc31a;
      if (local_70 != (undefined4 *)0x0) {
        local_a8 = local_70;
      }
      local_a0 = (undefined4)local_68;
                    /* try { // try from 00c85208 to 00c85213 has its CatchHandler @ 00c853b0 */
      FUN_0121d03c(&local_88,&local_a8);
      FUN_0121c4d4(&local_70);
      iVar3 = iVar3 + 1;
      if (iVar3 == *(int *)(param_1 + 0x40)) {
        local_c8 = "DELETE FROM CalendarEvents WHERE id IN (%{})";
        local_c0 = 0x2c;
                    /* try { // try from 00c85240 to 00c8524f has its CatchHandler @ 00c853a8 */
        FUN_00652d10(&local_70,&local_c8,&local_88);
                    /* try { // try from 00c85254 to 00c8525b has its CatchHandler @ 00c853a4 */
        FUN_00980e08(&local_78,local_70);
        FUN_0121c4d4(&local_70);
        puVar2 = local_78;
                    /* try { // try from 00c8526c to 00c85277 has its CatchHandler @ 00c8539c */
                    /* try { // try from 00c85284 to 00c852b7 has its CatchHandler @ 00c853a0 */
        if (((local_78 != (undefined4 *)0x0) &&
            (iVar3 = __strlen_chk(local_78,0xffffffffffffffff), 0 < iVar3)) &&
           (uVar4 = FUN_00b68334(lVar1), (uVar4 & 1) != 0)) {
          local_70 = puVar2;
          local_68 = CONCAT44(local_68._4_4_,iVar3);
          uVar4 = FUN_00b68814(lVar1,&local_70,0,0);
          if ((uVar4 & 1) == 0) {
            FUN_00b68478(lVar1);
          }
          else {
                    /* try { // try from 00c85164 to 00c8516b has its CatchHandler @ 00c853a0 */
            FUN_00b683d8(lVar1);
          }
        }
        local_68 = 0;
        local_70 = (undefined4 *)((long)&local_68 + 4);
        FUN_0121cd54(&local_88,&local_70,0,0x7fffffff);
        FUN_0121c4d4(&local_70);
        iVar3 = 0;
      }
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x10;
    } while (lVar6 < (int)param_2[1]);
    if (local_80 != 0) {
      local_d0 = 0x2c;
      local_d8 = "DELETE FROM CalendarEvents WHERE id IN (%{})";
                    /* try { // try from 00c852d4 to 00c852e3 has its CatchHandler @ 00c85394 */
      FUN_00652d10(&local_70,&local_d8,&local_88);
                    /* try { // try from 00c852e8 to 00c852ef has its CatchHandler @ 00c85390 */
      FUN_00980e08(&local_78,local_70);
      FUN_0121c4d4(&local_70);
      puVar2 = local_78;
                    /* try { // try from 00c85300 to 00c8530b has its CatchHandler @ 00c85388 */
                    /* try { // try from 00c85318 to 00c85357 has its CatchHandler @ 00c8538c */
      if (((local_78 != (undefined4 *)0x0) &&
          (iVar3 = __strlen_chk(local_78,0xffffffffffffffff), 0 < iVar3)) &&
         (uVar4 = FUN_00b68334(lVar1), (uVar4 & 1) != 0)) {
        local_70 = puVar2;
        local_68 = CONCAT44(local_68._4_4_,iVar3);
        uVar4 = FUN_00b68814(lVar1,&local_70,0,0);
        if ((uVar4 & 1) == 0) {
          FUN_00b68478(lVar1);
        }
        else {
          FUN_00b683d8(lVar1);
        }
      }
    }
  }
  FUN_0121c4d4(&local_88);
                    /* try { // try from 00c85364 to 00c85367 has its CatchHandler @ 00c85398 */
  FUN_00fb00a0(local_78);
  return;
}

