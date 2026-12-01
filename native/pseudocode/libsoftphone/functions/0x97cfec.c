// rea decompile_all
// name: FUN_0097cfec
// address: 0x97cfec
// body: available
// range: 0x97cfec-0x97d3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097cfec(undefined8 *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined1 **local_d0;
  undefined1 *apuStack_c8 [2];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [12];
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined1 **local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  switch(param_2) {
  case 0:
    uVar2 = 7;
    local_d0 = (undefined1 **)0x286b59;
    break;
  case 1:
    uVar2 = 7;
    local_d0 = (undefined1 **)0x26edd4;
    break;
  case 2:
    uVar2 = 7;
    local_d0 = (undefined1 **)0x2a2325;
    break;
  default:
    param_1[1] = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
    if (0xf < (int)param_2) {
      local_50 = (undefined4 *)0x0;
      uStack_48 = 0;
      uStack_88 = 0xc;
      local_90 = "invalid(%{})";
      uStack_68 = CONCAT44(uStack_84,0xc);
      local_60 = (undefined1 **)0x0;
      uStack_58 = 0;
      local_70 = "invalid(%{})";
                    /* try { // try from 0097d084 to 0097d0d7 has its CatchHandler @ 0097d40c */
      FUN_0117da1c(&local_50,&local_60,&local_90,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      local_80 = local_50;
      FUN_0117db64(param_1,&local_80);
      apuStack_c8[0] = (undefined1 *)CONCAT44(uStack_54,uStack_58);
      local_d0 = local_60;
      FUN_0117e344(param_1,param_2,0,4,&local_d0);
      FUN_0117dc58(param_1,&local_90);
      return;
    }
    local_98 = 1;
    local_a0 = &DAT_002b3202;
                    /* try { // try from 0097d158 to 0097d163 has its CatchHandler @ 0097d3d8 */
    FUN_0121d03c(param_1,&local_a0);
    uStack_48 = 1;
    local_50 = (undefined4 *)&DAT_002b6d2b;
                    /* try { // try from 0097d174 to 0097d17f has its CatchHandler @ 0097d3d4 */
    FUN_0121c414(&local_60,&local_50);
    local_d0 = &local_b8;
                    /* try { // try from 0097d190 to 0097d1a3 has its CatchHandler @ 0097d3c8 */
    FUN_0121c350(apuStack_c8,&local_60,0,0x7fffffff);
    local_b8 = local_ac;
    local_b0 = 0;
    local_ac[0] = 0;
    FUN_0121c4d4(&local_60);
    if ((param_2 & 1) != 0) {
      local_d8 = *(undefined4 *)(local_d0 + 1);
      local_e0 = &DAT_002bc31a;
      if ((undefined4 *)*local_d0 != (undefined4 *)0x0) {
        local_e0 = (undefined4 *)*local_d0;
      }
                    /* try { // try from 0097d1e8 to 0097d1f3 has its CatchHandler @ 0097d3f0 */
      local_d0 = apuStack_c8;
      uVar1 = FUN_0121d03c(param_1,&local_e0);
                    /* try { // try from 0097d1f8 to 0097d203 has its CatchHandler @ 0097d3ec */
      FUN_0097cfec(&local_50,1);
      local_f0 = &DAT_002bc31a;
      if (local_50 != (undefined4 *)0x0) {
        local_f0 = local_50;
      }
      local_e8 = uStack_48;
                    /* try { // try from 0097d21c to 0097d227 has its CatchHandler @ 0097d3dc */
      FUN_0121d03c(uVar1,&local_f0);
      FUN_0121c4d4(&local_50);
    }
    if ((param_2 >> 1 & 1) != 0) {
      local_d8 = *(undefined4 *)(local_d0 + 1);
      local_e0 = &DAT_002bc31a;
      if ((undefined4 *)*local_d0 != (undefined4 *)0x0) {
        local_e0 = (undefined4 *)*local_d0;
      }
                    /* try { // try from 0097d25c to 0097d267 has its CatchHandler @ 0097d3f0 */
      local_d0 = apuStack_c8;
      uVar1 = FUN_0121d03c(param_1,&local_e0);
                    /* try { // try from 0097d26c to 0097d277 has its CatchHandler @ 0097d3ec */
      FUN_0097cfec(&local_50,2);
      local_f0 = &DAT_002bc31a;
      if (local_50 != (undefined4 *)0x0) {
        local_f0 = local_50;
      }
      local_e8 = uStack_48;
                    /* try { // try from 0097d290 to 0097d29b has its CatchHandler @ 0097d3dc */
      FUN_0121d03c(uVar1,&local_f0);
      FUN_0121c4d4(&local_50);
    }
    if ((param_2 >> 2 & 1) != 0) {
      local_d8 = *(undefined4 *)(local_d0 + 1);
      local_e0 = &DAT_002bc31a;
      if ((undefined4 *)*local_d0 != (undefined4 *)0x0) {
        local_e0 = (undefined4 *)*local_d0;
      }
                    /* try { // try from 0097d2d0 to 0097d2db has its CatchHandler @ 0097d3f0 */
      local_d0 = apuStack_c8;
      uVar1 = FUN_0121d03c(param_1,&local_e0);
                    /* try { // try from 0097d2e0 to 0097d2eb has its CatchHandler @ 0097d3ec */
      FUN_0097cfec(&local_50,4);
      local_f0 = &DAT_002bc31a;
      if (local_50 != (undefined4 *)0x0) {
        local_f0 = local_50;
      }
      local_e8 = uStack_48;
                    /* try { // try from 0097d304 to 0097d30f has its CatchHandler @ 0097d3dc */
      FUN_0121d03c(uVar1,&local_f0);
      FUN_0121c4d4(&local_50);
    }
    if ((param_2 >> 3 & 1) != 0) {
      local_d8 = *(undefined4 *)(local_d0 + 1);
      local_e0 = &DAT_002bc31a;
      if ((undefined4 *)*local_d0 != (undefined4 *)0x0) {
        local_e0 = (undefined4 *)*local_d0;
      }
                    /* try { // try from 0097d344 to 0097d34f has its CatchHandler @ 0097d3f0 */
      local_d0 = apuStack_c8;
      uVar1 = FUN_0121d03c(param_1,&local_e0);
                    /* try { // try from 0097d354 to 0097d35f has its CatchHandler @ 0097d3ec */
      FUN_0097cfec(&local_50,8);
      local_f0 = &DAT_002bc31a;
      if (local_50 != (undefined4 *)0x0) {
        local_f0 = local_50;
      }
      local_e8 = uStack_48;
                    /* try { // try from 0097d378 to 0097d383 has its CatchHandler @ 0097d3dc */
      FUN_0121d03c(uVar1,&local_f0);
      FUN_0121c4d4(&local_50);
    }
    local_f8 = 1;
    local_100 = &DAT_002bf2eb;
                    /* try { // try from 0097d3a0 to 0097d3ab has its CatchHandler @ 0097d3c4 */
    FUN_0121d03c(param_1,&local_100);
    FUN_0121c4d4(&local_b8);
    FUN_0121c4d4(apuStack_c8);
    return;
  case 4:
    uVar2 = 10;
    local_d0 = (undefined1 **)0x2ad899;
    break;
  case 8:
    uVar2 = 0xe;
    local_d0 = (undefined1 **)0x2b0f42;
  }
  apuStack_c8[0] = (undefined1 *)CONCAT44(apuStack_c8[0]._4_4_,uVar2);
  FUN_0121c414(param_1,&local_d0);
  return;
}

