// rea decompile_all
// name: FUN_009148c4
// address: 0x9148c4
// body: available
// range: 0x9148c4-0x914cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009148c4(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *local_258;
  undefined4 local_250;
  char *local_248;
  undefined4 local_240;
  undefined *local_238;
  undefined4 local_230;
  undefined1 *local_228;
  undefined4 local_220;
  undefined4 *local_218;
  undefined4 local_210;
  undefined4 *local_208;
  undefined4 local_200;
  char *local_1f8;
  undefined4 local_1f0;
  undefined *local_1e8;
  undefined4 local_1e0;
  undefined1 *local_1d8;
  undefined4 local_1d0;
  undefined4 *local_1c8;
  undefined4 local_1c0;
  undefined4 *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  undefined4 *local_198;
  undefined4 local_190;
  undefined1 *local_188;
  undefined4 local_180;
  undefined4 *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  undefined *local_158;
  undefined4 local_150;
  undefined1 *local_148;
  undefined4 local_140;
  undefined4 *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined1 *local_108;
  undefined4 local_100;
  undefined4 *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined4 *local_78;
  int local_70;
  int local_6c;
  
  local_88 = (undefined4 *)local_7c;
  local_80 = 0;
  local_7c[0] = 0;
  if (*(char *)(param_2 + 0x27) == '\0') {
    local_98 = (undefined1 *)((long)&uStack_90 + 4);
    uStack_90 = 0;
    uVar2 = param_2 + 7U & 0xfffffffffffffff8;
    local_70 = 0x14;
    local_78 = &DAT_0028453b;
                    /* try { // try from 00914938 to 0091494f has its CatchHandler @ 00914cc0 */
    FUN_0092833c(&local_98,&local_78,uVar2,uVar2 + 8,uVar2 + 0x10);
    FUN_0117dc58(&local_98,&local_78);
    FUN_0121cd54(&local_88,&local_98,0,0x7fffffff);
    FUN_0121c4d4(&local_98);
  }
                    /* try { // try from 0091497c to 00914983 has its CatchHandler @ 00914cd0 */
  FUN_009ccf80(&local_78,*(undefined8 *)(DAT_014693a0 + 0x128));
  if (local_70 != 0) {
    lVar5 = (long)local_70 << 2;
    puVar4 = local_78;
    do {
                    /* try { // try from 009149e0 to 00914a0f has its CatchHandler @ 00914cf0 */
      puVar1 = (undefined8 *)FUN_009cd8f8(*(undefined8 *)(DAT_014693a0 + 0x128),*puVar4);
      puVar3 = (undefined4 *)*puVar1;
      local_a8 = &DAT_002bc31a;
      if (puVar3 != (undefined4 *)0x0) {
        local_a8 = puVar3;
      }
      local_a0 = puVar3[-1];
      uVar2 = FUN_009057a8(DAT_014693a0 + 0x358,&local_a8);
      if ((uVar2 & 1) == 0) {
        puVar3 = (undefined4 *)*puVar1;
        local_b0 = puVar3[-1];
        local_b8 = &DAT_002bc31a;
        if (puVar3 != (undefined4 *)0x0) {
          local_b8 = puVar3;
        }
        local_c8 = &DAT_002874cf;
        local_c0 = 1;
        local_d8 = &DAT_002bc31a;
        local_d0 = 0;
        local_e8 = "X-Location";
        local_e0 = 10;
                    /* try { // try from 00914a4c to 00914a5f has its CatchHandler @ 00914cec */
        FUN_00ae09c0(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_b8,&local_c8,&local_d8,&local_e8);
        puVar3 = (undefined4 *)*puVar1;
        local_f0 = puVar3[-1];
        local_f8 = &DAT_002bc31a;
        if (puVar3 != (undefined4 *)0x0) {
          local_f8 = puVar3;
        }
        local_108 = &DAT_002874cf;
        local_100 = 1;
        local_118 = &DAT_002bcc4e;
        local_110 = 3;
        local_128 = "X-Location";
        local_120 = 10;
                    /* try { // try from 00914aa0 to 00914ab3 has its CatchHandler @ 00914ce8 */
        FUN_00ae09c0(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_f8,&local_108,&local_118,
                     &local_128);
        puVar3 = (undefined4 *)*puVar1;
        local_130 = puVar3[-1];
        local_138 = &DAT_002bc31a;
        if (puVar3 != (undefined4 *)0x0) {
          local_138 = puVar3;
        }
        local_148 = &DAT_002874cf;
        local_140 = 1;
        local_158 = &DAT_00281465;
        local_150 = 3;
        local_168 = "X-Location";
        local_160 = 10;
                    /* try { // try from 00914af4 to 00914b07 has its CatchHandler @ 00914ce4 */
        FUN_00ae09c0(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_138,&local_148,&local_158,
                     &local_168);
      }
      else if (*(char *)(param_2 + 0x27) == '\0') {
        puVar3 = (undefined4 *)*puVar1;
        local_170 = puVar3[-1];
        local_178 = &DAT_002bc31a;
        if (puVar3 != (undefined4 *)0x0) {
          local_178 = puVar3;
        }
        local_1b8 = &DAT_002bc31a;
        if (local_88 != (undefined4 *)0x0) {
          local_1b8 = local_88;
        }
        local_188 = &DAT_002874cf;
        local_180 = 1;
        local_198 = &DAT_002bc31a;
        local_190 = 0;
        local_1a8 = "X-Location";
        local_1a0 = 10;
        local_1b0 = local_80;
                    /* try { // try from 00914b5c to 00914b73 has its CatchHandler @ 00914ce0 */
        FUN_00ae0828(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_178,&local_188,&local_198,
                     &local_1a8,&local_1b8);
        puVar3 = (undefined4 *)*puVar1;
        local_1c0 = puVar3[-1];
        local_1c8 = &DAT_002bc31a;
        if (puVar3 != (undefined4 *)0x0) {
          local_1c8 = puVar3;
        }
        local_208 = &DAT_002bc31a;
        if (local_88 != (undefined4 *)0x0) {
          local_208 = local_88;
        }
        local_1d8 = &DAT_002874cf;
        local_1d0 = 1;
        local_1e8 = &DAT_002bcc4e;
        local_1e0 = 3;
        local_1f8 = "X-Location";
        local_1f0 = 10;
        local_200 = local_80;
                    /* try { // try from 00914bcc to 00914be3 has its CatchHandler @ 00914cdc */
        FUN_00ae0828(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_1c8,&local_1d8,&local_1e8,
                     &local_1f8,&local_208);
        puVar3 = (undefined4 *)*puVar1;
        local_210 = puVar3[-1];
        local_218 = &DAT_002bc31a;
        if (puVar3 != (undefined4 *)0x0) {
          local_218 = puVar3;
        }
        local_258 = &DAT_002bc31a;
        if (local_88 != (undefined4 *)0x0) {
          local_258 = local_88;
        }
        local_228 = &DAT_002874cf;
        local_220 = 1;
        local_238 = &DAT_00281465;
        local_230 = 3;
        local_248 = "X-Location";
        local_240 = 10;
        local_250 = local_80;
                    /* try { // try from 00914c3c to 00914c53 has its CatchHandler @ 00914cd8 */
        FUN_00ae0828(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_218,&local_228,&local_238,
                     &local_248,&local_258);
                    /* try { // try from 00914c5c to 00914c63 has its CatchHandler @ 00914cf0 */
        FUN_00905ae8(DAT_014693a0 + 0x358,&local_88);
      }
      puVar4 = puVar4 + 1;
      lVar5 = lVar5 + -4;
    } while (lVar5 != 0);
  }
  local_70 = 0;
  if (local_6c != 0) {
    memset(local_78,0,(long)local_6c << 2);
  }
  if (local_78 != (undefined4 *)0x0) {
    operator_delete__(local_78);
  }
  FUN_0121c4d4(&local_88);
  return;
}

