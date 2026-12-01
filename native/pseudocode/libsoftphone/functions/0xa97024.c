// rea decompile_all
// name: FUN_00a97024
// address: 0xa97024
// body: available
// range: 0xa97024-0xa9733b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a97024(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  char *local_f0;
  undefined4 local_e8;
  undefined1 auStack_e0 [16];
  undefined *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [16];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  int local_48;
  
  uVar2 = FUN_00bb88d4();
  local_58 = 0xe;
  local_60 = "betamaxCookies";
  lVar3 = FUN_009cf704(uVar2,&local_60);
  FUN_0121c350(auStack_90,param_1 + 0x38,0,0x7fffffff);
  local_48 = 1;
  local_50 = (undefined4 *)&DAT_00295d7e;
                    /* try { // try from 00a9708c to 00a97097 has its CatchHandler @ 00a973ac */
  FUN_0121d03c(auStack_90,&local_50);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,auStack_90);
  local_48 = *(int *)(param_1 + 0x60);
  local_50 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
    local_50 = *(undefined4 **)(param_1 + 0x58);
  }
                    /* try { // try from 00a970d8 to 00a970e3 has its CatchHandler @ 00a97398 */
  FUN_0121d03c(&local_80,&local_50);
  local_70 = (undefined4 *)local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c688(&local_70,&local_80);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(auStack_90);
  local_a0 = "account";
  local_c0 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_c0 = local_70;
  }
  local_b0 = &DAT_0028a69f;
  local_a8 = 3;
  local_98 = 7;
  local_b8 = local_68;
                    /* try { // try from 00a97158 to 00a97167 has its CatchHandler @ 00a9738c */
  lVar3 = FUN_0122baa0(lVar3 + 0x10,&local_a0,&local_b0,&local_c0);
  if (lVar3 != 0) {
    local_d0 = &DAT_0027500e;
    local_c8 = 4;
                    /* try { // try from 00a97188 to 00a9718f has its CatchHandler @ 00a97384 */
    lVar4 = FUN_008ad5b4(lVar3 + 0x20,&local_d0);
                    /* try { // try from 00a97194 to 00a9719f has its CatchHandler @ 00a97380 */
    FUN_00a993d4(&local_50,param_1);
    puVar5 = *(undefined4 **)(lVar4 + 8);
    iVar1 = puVar5[-1];
    puVar6 = &DAT_002bc31a;
    if (puVar5 != (undefined4 *)0x0) {
      puVar6 = puVar5;
    }
    puVar5 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      puVar5 = local_50;
    }
    if (iVar1 == local_48) {
      if (iVar1 == 0) {
        FUN_0121c4d4(&local_50);
      }
      else {
        iVar1 = memcmp(puVar6,puVar5,(long)iVar1);
        FUN_0121c4d4(&local_50);
        if (iVar1 != 0) goto LAB_00a971ec;
      }
      puVar6 = *(undefined4 **)(lVar3 + 8);
      local_50 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        local_50 = puVar6;
      }
      local_48 = puVar6[-1];
                    /* try { // try from 00a9723c to 00a97247 has its CatchHandler @ 00a9737c */
      FUN_0121c414(auStack_e0,&local_50);
      local_e8 = 0xb;
      local_f0 = "__se_utoks=";
      iVar1 = FUN_0121d6f4(auStack_e0,&local_f0,0);
      if (iVar1 != 0x7fffffff) {
        *(undefined4 *)(param_1 + 0xb8) = 2;
        local_50 = (undefined4 *)&DAT_002c99a5;
        local_48 = 4;
                    /* try { // try from 00a97294 to 00a9729f has its CatchHandler @ 00a9736c */
        FUN_0121c414(auStack_110,&local_50);
        local_48 = *(undefined4 *)(param_1 + 0x60);
        local_50 = &DAT_002bc31a;
        if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
          local_50 = *(undefined4 **)(param_1 + 0x58);
        }
                    /* try { // try from 00a972b8 to 00a972c3 has its CatchHandler @ 00a9735c */
        FUN_0121d03c(auStack_110,&local_50);
        local_100 = local_f4;
        local_f8 = 0;
        local_f4[0] = 0;
        FUN_0121c688(&local_100,auStack_110);
        local_48 = 1;
        local_50 = (undefined4 *)&DAT_0027266e;
                    /* try { // try from 00a972f8 to 00a97303 has its CatchHandler @ 00a9734c */
        FUN_0121c414(auStack_120,&local_50);
                    /* try { // try from 00a97308 to 00a97317 has its CatchHandler @ 00a9733c */
        FUN_010f3e08(param_1 + 0xa8,&local_100,auStack_120,auStack_e0);
        FUN_0121c4d4(auStack_120);
        FUN_0121c4d4(&local_100);
        FUN_0121c4d4(auStack_110);
      }
      FUN_0121c4d4(auStack_e0);
      goto LAB_00a971fc;
    }
    FUN_0121c4d4(&local_50);
  }
LAB_00a971ec:
                    /* try { // try from 00a971f4 to 00a971fb has its CatchHandler @ 00a97388 */
  FUN_00a4ba90(param_1 + 0xa8,0,*(undefined4 *)(param_1 + 0xb0));
LAB_00a971fc:
  FUN_0121c4d4(&local_70);
  return;
}

