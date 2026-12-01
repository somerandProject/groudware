// rea decompile_all
// name: FUN_0095d220
// address: 0x95d220
// body: available
// range: 0x95d220-0x95e9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0095d220(undefined8 *param_1)

{
  undefined4 *__s2;
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  char *__s1;
  undefined4 *puVar11;
  long lVar12;
  undefined **ppuVar13;
  undefined4 *local_98;
  undefined *puStack_90;
  undefined *puStack_88;
  char *pcStack_80;
  char *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  
  if (DAT_01459fa0 == 0) {
    local_98 = (undefined4 *)&DAT_002aa829;
    puStack_90 = &DAT_0029ec80;
    local_70 = (undefined8 *)0x0;
    local_68 = 0;
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "4";
                    /* try { // try from 0095d28c to 0095d29f has its CatchHandler @ 0095ea9c */
    FUN_0095f164(&local_70,0,0,&local_98);
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_98 = (undefined4 *)&DAT_0029eded;
    puStack_90 = &DAT_0029ec80;
    local_78 = "2";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095d2cc to 0095d2df has its CatchHandler @ 0095ea90 */
      FUN_0095f164(&local_70,local_68 & 0xffffffff,0,&local_98);
      iVar8 = local_68._4_4_;
      iVar7 = (uint)local_68;
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      iVar7 = (uint)local_68 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_0029eded;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d0099;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
      iVar8 = local_68._4_4_;
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "2";
    local_98 = (undefined4 *)&DAT_0026ca95;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d330 to 0095d33f has its CatchHandler @ 0095ea8c */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_0026ca95;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d0099;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "2";
    local_98 = (undefined4 *)&DAT_002c2fbd;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d390 to 0095d39f has its CatchHandler @ 0095ea88 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002c2fbd;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d0099;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "2";
    local_98 = (undefined4 *)&DAT_002758e9;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d3f0 to 0095d3ff has its CatchHandler @ 0095ea84 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002758e9;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d0099;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "2";
    local_98 = (undefined4 *)&DAT_002a4e98;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d450 to 0095d45f has its CatchHandler @ 0095ea80 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002a4e98;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d0099;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "2";
    local_98 = (undefined4 *)&DAT_00295f19;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d4b0 to 0095d4bf has its CatchHandler @ 0095ea7c */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_00295f19;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d0099;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_98 = (undefined4 *)&DAT_002933b1;
    puStack_90 = &DAT_0029ec80;
    local_78 = "3";
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d518 to 0095d527 has its CatchHandler @ 0095ea78 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002933b1;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00a7;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "2";
    local_98 = (undefined4 *)&DAT_0026f99c;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d578 to 0095d587 has its CatchHandler @ 0095ea74 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_0026f99c;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d0099;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "2";
    local_98 = (undefined4 *)&DAT_002b9d03;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d5d8 to 0095d5e7 has its CatchHandler @ 0095ea70 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002b9d03;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d0099;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "2";
    local_98 = (undefined4 *)&DAT_002b6ce1;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d638 to 0095d647 has its CatchHandler @ 0095ea6c */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002b6ce1;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d0099;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "2";
    local_98 = (undefined4 *)&DAT_00281775;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d698 to 0095d6a7 has its CatchHandler @ 0095ea68 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_00281775;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d0099;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "2";
    local_98 = (undefined4 *)&DAT_0028a890;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d6f8 to 0095d707 has its CatchHandler @ 0095ea64 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_0028a890;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d0099;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_98 = (undefined4 *)&DAT_0026ca97;
    puStack_90 = &DAT_0029ec80;
    local_78 = "3";
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d760 to 0095d76f has its CatchHandler @ 0095ea60 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_0026ca97;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00b5;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "3";
    local_98 = (undefined4 *)&DAT_002877ca;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d7c0 to 0095d7cf has its CatchHandler @ 0095ea5c */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002877ca;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00b5;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "3";
    local_98 = (undefined4 *)&DAT_00299281;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d820 to 0095d82f has its CatchHandler @ 0095ea58 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_00299281;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00b5;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "3";
    local_98 = (undefined4 *)&DAT_0028ac36;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d880 to 0095d88f has its CatchHandler @ 0095ea54 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_0028ac36;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00b5;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "3";
    local_98 = (undefined4 *)&DAT_002785ff;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d8e0 to 0095d8ef has its CatchHandler @ 0095ea50 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002785ff;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00b5;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "3";
    local_98 = (undefined4 *)&DAT_0029601e;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d940 to 0095d94f has its CatchHandler @ 0095ea4c */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_0029601e;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00b5;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_98 = (undefined4 *)&DAT_002c6220;
    puStack_90 = &DAT_0029ec80;
    local_78 = "4";
    if (iVar7 == iVar8) {
                    /* try { // try from 0095d9a8 to 0095d9b7 has its CatchHandler @ 0095ea48 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002c6220;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00c3;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "4";
    local_98 = (undefined4 *)&DAT_002c2fbf;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095da08 to 0095da17 has its CatchHandler @ 0095ea44 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002c2fbf;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00c3;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "3";
    local_98 = (undefined4 *)&DAT_002877cd;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095da68 to 0095da77 has its CatchHandler @ 0095ea40 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002877cd;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00b5;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "3";
    local_98 = (undefined4 *)&DAT_002a7e8b;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095dac8 to 0095dad7 has its CatchHandler @ 0095ea3c */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002a7e8b;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00b5;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "3";
    local_98 = (undefined4 *)&DAT_002bcfdd;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095db28 to 0095db37 has its CatchHandler @ 0095ea38 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002bcfdd;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00b5;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_78 = "3";
    local_98 = (undefined4 *)&DAT_002907d6;
    puStack_90 = &DAT_0029ec80;
    if (iVar7 == iVar8) {
                    /* try { // try from 0095db88 to 0095db97 has its CatchHandler @ 0095ea34 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
      iVar7 = (uint)local_68;
      iVar8 = local_68._4_4_;
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      iVar7 = iVar7 + 1;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002907d6;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00b5;
      local_68 = CONCAT44(local_68._4_4_,iVar7);
    }
    puStack_88 = &DAT_0029ec83;
    pcStack_80 = "Switzerland";
    local_98 = &DAT_002bc31a;
    puStack_90 = &DAT_0029ec80;
    local_78 = "3";
    if (iVar7 == iVar8) {
                    /* try { // try from 0095dbf0 to 0095dbff has its CatchHandler @ 0095ea30 */
      FUN_0095f164(&local_70,iVar8,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)iVar7 * 5;
      puVar10[1] = &DAT_0029ec80;
      *puVar10 = &DAT_002bc31a;
      puVar10[3] = "Switzerland";
      puVar10[2] = &DAT_0029ec83;
      puVar10[4] = &DAT_002d00d1;
      local_68 = CONCAT44(local_68._4_4_,iVar7 + 1);
    }
    local_98 = (undefined4 *)&DAT_0029ec80;
    puStack_90 = (undefined *)CONCAT44(puStack_90._4_4_,2);
                    /* try { // try from 0095dc3c to 0095dc4f has its CatchHandler @ 0095ea98 */
    FUN_0095f684(&DAT_01459f98,&local_98,&local_70);
    ppuVar13 = &PTR_DAT_0140f768;
    do {
      if (((*ppuVar13 != (char *)0x0) && (**ppuVar13 == '1')) && (__s1 = ppuVar13[1], *__s1 != '\0')
         ) {
                    /* try { // try from 0095dcc4 to 0095dccf has its CatchHandler @ 0095eaf0 */
        uVar6 = __strlen_chk(__s1,0xffffffffffffffff);
        if (DAT_01459f98 != 0) {
          uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
          lVar12 = DAT_01459f98;
          do {
            uVar3 = *(uint *)(lVar12 + 0x20);
            uVar9 = uVar3;
            if ((int)uVar6 <= (int)uVar3) {
              uVar9 = uVar6;
            }
            if (uVar9 == 0) {
LAB_0095dce4:
              bVar5 = (int)uVar6 < (int)uVar3;
              if (uVar6 == uVar3) goto LAB_0095dc98;
            }
            else {
              puVar11 = &DAT_002bc31a;
              if (*(undefined4 **)(lVar12 + 0x18) != (undefined4 *)0x0) {
                puVar11 = *(undefined4 **)(lVar12 + 0x18);
              }
              iVar7 = memcmp(__s1,puVar11,(long)(int)uVar9);
              bVar5 = iVar7 < 0;
              if (iVar7 == 0) goto LAB_0095dce4;
            }
            lVar12 = *(long *)(lVar12 + (ulong)!bVar5 * 8);
          } while (lVar12 != 0);
        }
        puStack_88 = ppuVar13[2];
        puStack_90 = ppuVar13[1];
        pcStack_80 = ppuVar13[3];
        uVar6 = local_68._4_4_;
        local_68 = (ulong)local_68._4_4_ << 0x20;
        local_98 = (undefined4 *)&DAT_002aa829;
        local_78 = "1";
        if (uVar6 == 0) {
                    /* try { // try from 0095dd8c to 0095dd9b has its CatchHandler @ 0095eaa0 */
          FUN_0095f164(&local_70,0,0,&local_98);
          uVar9 = (uint)local_68;
          uVar6 = local_68._4_4_;
        }
        else {
          uVar9 = 1;
          local_70[1] = puStack_90;
          *local_70 = &DAT_002aa829;
          local_70[3] = pcStack_80;
          local_70[2] = puStack_88;
          local_70[4] = &DAT_002cfee8;
          local_68 = CONCAT44(uVar6,1);
        }
        puStack_88 = ppuVar13[2];
        puStack_90 = ppuVar13[1];
        pcStack_80 = ppuVar13[3];
        local_98 = &DAT_002bc31a;
        local_78 = "3()3 ";
        if (uVar9 == uVar6) {
                    /* try { // try from 0095ddbc to 0095ddcb has its CatchHandler @ 0095eaa4 */
          FUN_0095f164(&local_70,uVar6,0,&local_98);
          puVar11 = (undefined4 *)ppuVar13[1];
          if (puVar11 == (undefined4 *)0x0) goto LAB_0095dc78;
LAB_0095de0c:
                    /* try { // try from 0095de0c to 0095de17 has its CatchHandler @ 0095eaa8 */
          uVar6 = __strlen_chk(puVar11,0xffffffffffffffff);
          uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
        }
        else {
          puVar10 = local_70 + (long)(int)uVar9 * 5;
          puVar10[1] = puStack_90;
          *puVar10 = &DAT_002bc31a;
          puVar10[3] = pcStack_80;
          puVar10[2] = puStack_88;
          puVar10[4] = "3()3 ";
          local_68 = CONCAT44(local_68._4_4_,uVar9 + 1);
          puVar11 = (undefined4 *)ppuVar13[1];
          if (puVar11 != (undefined4 *)0x0) goto LAB_0095de0c;
LAB_0095dc78:
          uVar6 = 0;
          puVar11 = &DAT_002bc31a;
        }
        puStack_90 = (undefined *)CONCAT44(puStack_90._4_4_,uVar6);
                    /* try { // try from 0095dc88 to 0095dc97 has its CatchHandler @ 0095eaac */
        local_98 = puVar11;
        FUN_00960218(&DAT_01459f98,&local_98,&local_70);
      }
LAB_0095dc98:
      ppuVar13 = ppuVar13 + 5;
    } while (ppuVar13 != &PTR_s_Value_is_too_low__0141aff0);
    local_98 = (undefined4 *)&DAT_0027e847;
    puStack_90 = &DAT_002b9b91;
    local_68._0_4_ = 0;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, London";
    local_78 = "3()4  4";
    if (local_68._4_4_ == 0) {
                    /* try { // try from 0095de84 to 0095de93 has its CatchHandler @ 0095e9c8 */
      FUN_0095f164(&local_70,0,0,&local_98);
    }
    else {
      local_70[1] = &DAT_002b9b91;
      *local_70 = &DAT_0027e847;
      local_70[3] = "United Kingdom, London";
      local_70[2] = &DAT_002a21c1;
      local_70[4] = "3()4  4";
      local_68._0_4_ = 1;
    }
    local_78 = "3()4  4";
    local_98 = (undefined4 *)&DAT_0026ca9a;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Southampton";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095debc to 0095decb has its CatchHandler @ 0095ea2c */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_0026ca9a;
      puVar10[3] = "United Kingdom, Southampton";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "3()4  4";
    }
    local_78 = "3()4  4";
    local_98 = (undefined4 *)&DAT_0028db51;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Portsmouth";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095df24 to 0095df33 has its CatchHandler @ 0095ea28 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_0028db51;
      puVar10[3] = "United Kingdom, Portsmouth";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "3()4  4";
    }
    local_78 = "3()4  4";
    local_98 = (undefined4 *)&DAT_002b0ebf;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Coventry";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095df8c to 0095df9b has its CatchHandler @ 0095ea24 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002b0ebf;
      puVar10[3] = "United Kingdom, Coventry";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "3()4  4";
    }
    local_78 = "3()4  4";
    local_98 = (undefined4 *)&DAT_002ad86e;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Northern Ireland";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095dff4 to 0095e003 has its CatchHandler @ 0095ea20 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002ad86e;
      puVar10[3] = "United Kingdom, Northern Ireland";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "3()4  4";
    }
    local_78 = "3()4  4";
    local_98 = (undefined4 *)&DAT_002c0160;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Cardiff";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e05c to 0095e06b has its CatchHandler @ 0095ea1c */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002c0160;
      puVar10[3] = "United Kingdom, Cardiff";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "3()4  4";
    }
    local_98 = (undefined4 *)&DAT_002758eb;
    puStack_90 = &DAT_002b9b91;
    local_78 = "4()3  4";
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Leads";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e0cc to 0095e0db has its CatchHandler @ 0095ea18 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002758eb;
      puVar10[3] = "United Kingdom, Leads";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_78 = "4()3  4";
    local_98 = (undefined4 *)&DAT_00278602;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Sheffield";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e134 to 0095e143 has its CatchHandler @ 0095ea14 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_00278602;
      puVar10[3] = "United Kingdom, Sheffield";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_78 = "4()3  4";
    local_98 = (undefined4 *)&DAT_002c2fc3;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Nottingham";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e19c to 0095e1ab has its CatchHandler @ 0095ea10 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002c2fc3;
      puVar10[3] = "United Kingdom, Nottingham";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_78 = "4()3  4";
    local_98 = (undefined4 *)&DAT_0029edef;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Leicester";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e204 to 0095e213 has its CatchHandler @ 0095ea0c */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_0029edef;
      puVar10[3] = "United Kingdom, Leicester";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_78 = "4()3  4";
    local_98 = (undefined4 *)&DAT_002a22fd;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Bristol";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e26c to 0095e27b has its CatchHandler @ 0095ea08 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002a22fd;
      puVar10[3] = "United Kingdom, Bristol";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_78 = "4()3  4";
    local_98 = (undefined4 *)&DAT_00278607;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Reading";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e2d4 to 0095e2e3 has its CatchHandler @ 0095ea04 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_00278607;
      puVar10[3] = "United Kingdom, Reading";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_78 = "4()3  4";
    local_98 = (undefined4 *)&DAT_0027e84b;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Birmingham";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e33c to 0095e34b has its CatchHandler @ 0095ea00 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_0027e84b;
      puVar10[3] = "United Kingdom, Birmingham";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_78 = "4()3  4";
    local_98 = (undefined4 *)&DAT_002a2302;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Edinburgh";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e3a4 to 0095e3b3 has its CatchHandler @ 0095e9fc */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002a2302;
      puVar10[3] = "United Kingdom, Edinburgh";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_78 = "4()3  4";
    local_98 = (undefined4 *)&DAT_002877d1;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Glasgow";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e40c to 0095e41b has its CatchHandler @ 0095e9f8 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002877d1;
      puVar10[3] = "United Kingdom, Glasgow";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_78 = "4()3  4";
    local_98 = (undefined4 *)&DAT_002b3db2;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Liverpool";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e474 to 0095e483 has its CatchHandler @ 0095e9f4 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002b3db2;
      puVar10[3] = "United Kingdom, Liverpool";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_78 = "4()3  4";
    local_98 = (undefined4 *)&DAT_00296021;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Manchester";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e4dc to 0095e4eb has its CatchHandler @ 0095e9f0 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_00296021;
      puVar10[3] = "United Kingdom, Manchester";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_78 = "4()3  4";
    local_98 = (undefined4 *)&DAT_0029edf4;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, Tyne and Wear and Durham";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e544 to 0095e553 has its CatchHandler @ 0095e9ec */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_0029edf4;
      puVar10[3] = "United Kingdom, Tyne and Wear and Durham";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "4()3  4";
    }
    local_98 = (undefined4 *)&DAT_002877ca;
    puStack_90 = &DAT_002b9b91;
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom";
    local_78 = "4";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e5bc to 0095e5cb has its CatchHandler @ 0095e9e8 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002877ca;
      puVar10[3] = "United Kingdom";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = &DAT_002d00fd;
    }
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom";
    local_98 = (undefined4 *)&DAT_0028ac36;
    puStack_90 = &DAT_002b9b91;
    local_78 = "3";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e624 to 0095e633 has its CatchHandler @ 0095e9e4 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_0028ac36;
      puVar10[3] = "United Kingdom";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = &DAT_002d005c;
    }
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom";
    local_78 = "3";
    local_98 = (undefined4 *)&DAT_002877d6;
    puStack_90 = &DAT_002b9b91;
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e684 to 0095e693 has its CatchHandler @ 0095e9e0 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002877d6;
      puVar10[3] = "United Kingdom";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = &DAT_002d005c;
    }
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom";
    local_78 = "3";
    local_98 = (undefined4 *)&DAT_002aac12;
    puStack_90 = &DAT_002b9b91;
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e6e4 to 0095e6f3 has its CatchHandler @ 0095e9dc */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002aac12;
      puVar10[3] = "United Kingdom";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = &DAT_002d005c;
    }
    local_98 = (undefined4 *)&DAT_0029601e;
    puStack_90 = &DAT_002b9b91;
    local_78 = "5";
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom, mobile";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e754 to 0095e763 has its CatchHandler @ 0095e9d8 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_0029601e;
      puVar10[3] = "United Kingdom, mobile";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = &DAT_0026b478;
    }
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom";
    local_78 = "4";
    local_98 = (undefined4 *)&DAT_002877da;
    puStack_90 = &DAT_002b9b91;
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e7b4 to 0095e7c3 has its CatchHandler @ 0095e9d4 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002877da;
      puVar10[3] = "United Kingdom";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = &DAT_002d00fd;
    }
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom";
    local_78 = "4";
    local_98 = (undefined4 *)&DAT_0026f9db;
    puStack_90 = &DAT_002b9b91;
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e814 to 0095e823 has its CatchHandler @ 0095e9d0 */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_0026f9db;
      puVar10[3] = "United Kingdom";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = &DAT_002d00fd;
    }
    puStack_88 = &DAT_002a21c1;
    pcStack_80 = "United Kingdom";
    local_98 = (undefined4 *)&DAT_002a4e9a;
    puStack_90 = &DAT_002b9b91;
    local_78 = "5()6  ";
    if ((uint)local_68 == local_68._4_4_) {
                    /* try { // try from 0095e88c to 0095e89b has its CatchHandler @ 0095e9cc */
      FUN_0095f164(&local_70,local_68._4_4_,0,&local_98);
    }
    else {
      puVar10 = local_70 + (long)(int)(uint)local_68 * 5;
      local_68._0_4_ = (uint)local_68 + 1;
      puVar10[1] = &DAT_002b9b91;
      *puVar10 = &DAT_002a4e9a;
      puVar10[3] = "United Kingdom";
      puVar10[2] = &DAT_002a21c1;
      puVar10[4] = "5()6  ";
    }
    local_98 = (undefined4 *)&DAT_002b9b91;
    puStack_90 = (undefined *)CONCAT44(puStack_90._4_4_,2);
                    /* try { // try from 0095e8d8 to 0095e8eb has its CatchHandler @ 0095ea94 */
    FUN_0095f684(&DAT_01459f98,&local_98,&local_70);
    uVar6 = local_68._4_4_;
    lVar12 = (long)(int)local_68._4_4_;
    local_68 = (ulong)local_68._4_4_ << 0x20;
    if (uVar6 != 0) {
      memset(local_70,0,lVar12 * 0x28);
    }
    if (local_70 != (undefined8 *)0x0) {
      operator_delete__(local_70);
    }
  }
  lVar12 = DAT_01459f98;
  if (DAT_01459f98 != 0) {
    iVar7 = *(int *)(param_1 + 1);
    puVar11 = &DAT_002bc31a;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar11 = (undefined4 *)*param_1;
    }
    do {
      iVar4 = *(int *)(lVar12 + 0x20);
      iVar8 = iVar4;
      if (iVar7 <= iVar4) {
        iVar8 = iVar7;
      }
      if (iVar8 == 0) {
LAB_0095e940:
        bVar5 = iVar7 < iVar4;
        if (iVar7 == iVar4) break;
      }
      else {
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar12 + 0x18) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(lVar12 + 0x18);
        }
        iVar8 = memcmp(puVar11,__s2,(long)iVar8);
        bVar5 = iVar8 < 0;
        if (iVar8 == 0) goto LAB_0095e940;
      }
      lVar12 = *(long *)(lVar12 + (ulong)!bVar5 * 8);
    } while (lVar12 != 0);
  }
  lVar1 = 0;
  if (lVar12 != 0) {
    lVar1 = lVar12 + 0x18;
  }
  lVar2 = 0;
  if (lVar12 != 0) {
    lVar2 = lVar1 + 0x10;
  }
  return lVar2;
}

