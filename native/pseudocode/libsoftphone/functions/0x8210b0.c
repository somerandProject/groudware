// rea decompile_all
// name: cz::acrobits::softphone::call::RateCallQuality::postRateSurvey
// address: 0x8210b0
// body: available
// range: 0x8210b0-0x8212fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::call::RateCallQuality::postRateSurvey(java::util::HashMap) */

uint __thiscall
cz::acrobits::softphone::call::RateCallQuality::postRateSurvey(RateCallQuality *this,long *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  long local_148;
  undefined8 *local_140;
  undefined1 auStack_130 [16];
  undefined **local_120;
  undefined **ppuStack_118;
  undefined **local_110;
  undefined8 *puStack_108;
  undefined **local_100;
  long lStack_f8;
  undefined1 auStack_f0 [8];
  undefined8 *local_e8;
  undefined1 auStack_d8 [16];
  long local_c8;
  undefined8 *local_c0;
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  undefined4 local_98;
  long local_90;
  long local_88;
  undefined **local_80;
  long local_78;
  undefined *local_70 [2];
  
  local_a0 = 0;
  local_98 = 0;
  pcVar4 = *(char **)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 == '\0')) {
                    /* try { // try from 00821104 to 0082110f has its CatchHandler @ 00821304 */
    FUN_012df80c(&local_c8,(long)param_2 + *(long *)(*param_2 + -0x20));
                    /* try { // try from 0082111c to 00821123 has its CatchHandler @ 008212fc */
    FUN_012c68f0(auStack_f0,(long)&local_c8 + *(long *)(local_c8 + -0x28));
                    /* try { // try from 00821168 to 0082116f has its CatchHandler @ 00821394 */
    while (uVar2 = FUN_012dc014(auStack_f0), (uVar2 & 1) != 0) {
                    /* try { // try from 00821174 to 0082117f has its CatchHandler @ 00821390 */
      FUN_012dc168(&local_148,auStack_f0);
                    /* try { // try from 0082118c to 00821197 has its CatchHandler @ 00821370 */
      FUN_012702f0(&local_90,&DAT_014a30c8,(long)&local_148 + *(long *)(local_148 + -0x18));
      local_78 = local_88;
      if (local_88 != 0) {
        *(int *)(local_88 + 4) = *(int *)(local_88 + 4) + 2;
      }
      local_100 = &PTR_FUN_013a97c0;
      lStack_f8 = local_88;
      local_80 = &PTR_FUN_013a9c00;
      local_120 = &PTR_LAB_013a9b88;
      ppuStack_118 = &PTR_LAB_013a9bb8;
      local_110 = &PTR_LAB_013a9be0;
      puStack_108 = &DAT_014a30c8;
      FUN_0126cb58(&local_80);
      FUN_0126cb58(&local_90);
      local_140 = &DAT_013a97e0;
      FUN_0126cb58(auStack_130);
                    /* try { // try from 008211f4 to 008211ff has its CatchHandler @ 00821350 */
      FUN_012df3ec(&local_148,(long)param_2 + *(long *)(*param_2 + -0x20),&local_120);
      local_90 = (long)&local_148 + *(long *)(local_148 + -0x18);
                    /* try { // try from 00821210 to 0082121b has its CatchHandler @ 00821330 */
      FUN_00675a44(&local_80,&local_90);
      local_70[0] = (undefined *)((long)&local_120 + (long)local_120[-3]);
                    /* try { // try from 00821230 to 0082123b has its CatchHandler @ 00821320 */
      FUN_00675a44(&local_90,local_70);
                    /* try { // try from 0082123c to 00821247 has its CatchHandler @ 00821310 */
      uVar3 = FUN_0080449c(&local_a0,&local_90);
      FUN_0121cd54(uVar3,&local_80,0,0x7fffffff);
      FUN_0121c4d4(&local_90);
      FUN_0121c4d4(&local_80);
      local_140 = &DAT_013a97e0;
      FUN_0126cb58(auStack_130);
      local_110 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_100);
    }
    local_e8 = &DAT_013a97e0;
    FUN_0126cb58(auStack_d8);
    local_c0 = &DAT_013a97e0;
    FUN_0126cb58(auStack_b0);
  }
                    /* try { // try from 008212c0 to 008212cb has its CatchHandler @ 00821308 */
  uVar3 = FUN_012a15a4(this);
  uVar1 = FUN_008213e0(uVar3,&local_a0);
  FUN_007f4930(&local_a0);
  return uVar1 & 1;
}

