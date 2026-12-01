// rea decompile_all
// name: FUN_00c7f7e4
// address: 0xc7f7e4
// body: available
// range: 0xc7f7e4-0xc7fbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c7f7e4(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  int *piVar9;
  int *piVar10;
  char *local_c8;
  undefined4 local_c0;
  undefined **local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  local_b8 = (undefined **)0x2a8b32;
  *param_1 = 0;
  param_1[1] = 0;
  local_b0._0_4_ = 9;
                    /* try { // try from 00c7f824 to 00c7f82f has its CatchHandler @ 00c7fc08 */
  iVar2 = FUN_0070c664(param_3,&local_b8);
  if (iVar2 != (int)param_3[1]) {
    local_70 = "calendars";
    local_68 = 9;
                    /* try { // try from 00c7f848 to 00c7f853 has its CatchHandler @ 00c7fc00 */
    iVar2 = FUN_0070c664(param_3,&local_70);
    lVar6 = 0;
    lVar5 = *param_3 + (long)iVar2 * 0x28;
    if ((iVar2 != (int)param_3[1]) && (lVar6 = lVar5 + 0x18, *(int *)(lVar5 + 0x10) != 3)) {
      lVar6 = 0;
    }
    local_78 = 5;
    local_80 = "value";
                    /* try { // try from 00c7f898 to 00c7f8a3 has its CatchHandler @ 00c7fbfc */
    iVar2 = FUN_0070c664(lVar6,&local_80);
    if (iVar2 != *(int *)(lVar6 + 8)) {
      local_b8 = (undefined **)0x2a8b32;
      local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,9);
                    /* try { // try from 00c7f8f8 to 00c7f903 has its CatchHandler @ 00c7fbf8 */
      iVar2 = FUN_0070c664(param_3,&local_b8);
      plVar7 = (long *)0x0;
      lVar6 = *param_3 + (long)iVar2 * 0x28;
      if ((iVar2 != (int)param_3[1]) &&
         (plVar7 = (long *)(lVar6 + 0x18), *(int *)(lVar6 + 0x10) != 3)) {
        plVar7 = (long *)0x0;
      }
      local_70 = "value";
      local_68 = 5;
                    /* try { // try from 00c7f940 to 00c7f94b has its CatchHandler @ 00c7fbf4 */
      uVar3 = FUN_0070c664(plVar7,&local_70);
      lVar6 = *plVar7 + (long)(int)uVar3 * 0x28;
      puVar1 = (undefined8 *)(lVar6 + 0x18);
      if (*(int *)(lVar6 + 0x10) != 2) {
        puVar1 = (undefined8 *)0x0;
      }
      if (*(int *)(puVar1 + 1) == 0) {
        return;
      }
      piVar9 = (int *)*puVar1;
      piVar10 = piVar9 + (long)*(int *)(puVar1 + 1) * 6;
      do {
        plVar7 = (long *)(piVar9 + 2);
        if (*piVar9 == 3) {
                    /* try { // try from 00c7f9f8 to 00c7f9ff has its CatchHandler @ 00c7fc38 */
          uVar4 = FUN_00c80338(uVar3,plVar7);
          if ((uVar4 & 1) == 0) {
            local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,0x42);
            local_b8 = (undefined **)0x288611;
                    /* try { // try from 00c7fbe4 to 00c7fbeb has its CatchHandler @ 00c7fbf0 */
            FUN_00c30fe4(&local_b8);
            return;
          }
          local_80 = "id";
          local_78 = 2;
                    /* try { // try from 00c7fa18 to 00c7fa23 has its CatchHandler @ 00c7fc10 */
          iVar2 = FUN_0070c664(plVar7,&local_80);
          lVar6 = *plVar7 + (long)iVar2 * 0x28;
          puVar1 = (undefined8 *)(lVar6 + 0x18);
          if (*(int *)(lVar6 + 0x10) != 1) {
            puVar1 = (undefined8 *)0x0;
          }
          local_68 = *(undefined4 *)(puVar1 + 1);
          local_b8 = &PTR_FUN_013e2530;
          local_a8 = 0;
          local_a4[0] = 0;
          local_98 = 0;
          local_94[0] = 0;
          local_88 = 0;
          local_84[0] = 0;
          local_70 = "";
          if ((char *)*puVar1 != (char *)0x0) {
            local_70 = (char *)*puVar1;
          }
                    /* try { // try from 00c7fa90 to 00c7fa9b has its CatchHandler @ 00c7fc18 */
          local_b0 = local_a4;
          local_a0 = local_94;
          local_90 = local_84;
          FUN_0121cc9c(&local_b0,&local_70);
          local_80 = "name";
          local_78 = 4;
                    /* try { // try from 00c7fab0 to 00c7faff has its CatchHandler @ 00c7fc44 */
          iVar2 = FUN_0070c664(plVar7,&local_80);
          lVar6 = *plVar7 + (long)iVar2 * 0x28;
          puVar1 = (undefined8 *)(lVar6 + 0x18);
          if (*(int *)(lVar6 + 0x10) != 1) {
            puVar1 = (undefined8 *)0x0;
          }
          local_68 = *(undefined4 *)(puVar1 + 1);
          local_70 = "";
          if ((char *)*puVar1 != (char *)0x0) {
            local_70 = (char *)*puVar1;
          }
          FUN_0121cc9c(&local_a0,&local_70);
          local_80 = "owner";
          local_78 = 5;
                    /* try { // try from 00c7fb14 to 00c7fb1f has its CatchHandler @ 00c7fc0c */
          iVar2 = FUN_0070c664(plVar7,&local_80);
          plVar8 = (long *)0x0;
          lVar6 = *plVar7 + (long)iVar2 * 0x28;
          if ((iVar2 != piVar9[4]) && (plVar8 = (long *)(lVar6 + 0x18), *(int *)(lVar6 + 0x10) != 3)
             ) {
            plVar8 = (long *)0x0;
          }
          local_c8 = "address";
          local_c0 = 7;
                    /* try { // try from 00c7fb64 to 00c7fbb3 has its CatchHandler @ 00c7fc40 */
          iVar2 = FUN_0070c664(plVar8,&local_c8);
          lVar6 = *plVar8 + (long)iVar2 * 0x28;
          puVar1 = (undefined8 *)(lVar6 + 0x18);
          if (*(int *)(lVar6 + 0x10) != 1) {
            puVar1 = (undefined8 *)0x0;
          }
          local_68 = *(undefined4 *)(puVar1 + 1);
          local_70 = "";
          if ((char *)*puVar1 != (char *)0x0) {
            local_70 = (char *)*puVar1;
          }
          FUN_0121cc9c(&local_90,&local_70);
          if (*(int *)(param_1 + 1) == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00c7f9ac to 00c7f9bf has its CatchHandler @ 00c7fc14 */
            FUN_00c81adc(param_1,*(int *)(param_1 + 1),0,&local_b8,1);
          }
          else {
                    /* try { // try from 00c7fbc0 to 00c7fbcb has its CatchHandler @ 00c7fc14 */
            FUN_00c81a18(param_1,&local_b8);
          }
          local_b8 = &PTR_FUN_013e2530;
          FUN_0121c4d4(&local_90);
          FUN_0121c4d4(&local_a0);
          uVar3 = FUN_0121c4d4(&local_b0);
        }
        piVar9 = piVar9 + 6;
      } while (piVar9 != piVar10);
      return;
    }
  }
  local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,0x42);
  local_b8 = (undefined **)0x288611;
                    /* try { // try from 00c7f8c4 to 00c7f8cb has its CatchHandler @ 00c7fc04 */
  FUN_00c30fe4(&local_b8);
  return;
}

