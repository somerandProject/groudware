// rea decompile_all
// name: FUN_01159350
// address: 0x1159350
// body: available
// range: 0x1159350-0x115950b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_01159350(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 local_360;
  undefined8 uStack_358;
  long local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  ulong local_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [392];
  undefined8 *local_28;
  
  lVar9 = *param_1;
  if (lVar9 != 0) {
    uVar8 = *param_2;
    uVar3 = param_2[1];
    uVar1 = (uint)uVar8 & 0xffff;
    uVar10 = (uint)((ulong)uVar8 >> 0x10) & 0xffff;
    uVar11 = (uint)((ulong)uVar8 >> 0x20) & 0xffff;
    uVar4 = (ushort)((ulong)uVar8 >> 0x30);
    uVar2 = (uint)uVar3 & 0xffff;
    uVar12 = (uint)((ulong)uVar3 >> 0x10) & 0xffff;
    uVar13 = (uint)((ulong)uVar3 >> 0x20) & 0xffff;
    uVar5 = (ushort)((ulong)uVar3 >> 0x30);
    do {
      local_28 = (undefined8 *)(lVar9 + 0x18);
      uVar8 = *local_28;
      uVar6 = (uint)uVar8 & 0xffff;
      uVar7 = uVar1;
      if ((((uVar1 == uVar6) &&
           (uVar6 = (uint)((ulong)uVar8 >> 0x10) & 0xffff, uVar7 = uVar10, uVar10 == uVar6)) &&
          (uVar6 = (uint)((ulong)uVar8 >> 0x20) & 0xffff, uVar7 = uVar11, uVar11 == uVar6)) &&
         (uVar6 = (uint)(ushort)((ulong)uVar8 >> 0x30), uVar7 = (uint)uVar4, uVar4 == uVar6)) {
        uVar8 = *(undefined8 *)(lVar9 + 0x20);
        uVar6 = (uint)uVar8 & 0xffff;
        uVar7 = uVar2;
        if (((uVar2 == uVar6) &&
            (uVar6 = (uint)((ulong)uVar8 >> 0x10) & 0xffff, uVar7 = uVar12, uVar12 == uVar6)) &&
           ((uVar6 = (uint)((ulong)uVar8 >> 0x20) & 0xffff, uVar7 = uVar13, uVar13 == uVar6 &&
            (uVar6 = (uint)(ushort)((ulong)uVar8 >> 0x30), uVar7 = (uint)uVar5, uVar5 == uVar6))))
        goto LAB_011594f0;
      }
      lVar9 = *(long *)(lVar9 + (ulong)(uVar6 <= uVar7) * 8);
    } while (lVar9 != 0);
  }
  local_350 = (long)&uStack_348 + 4;
  local_28 = (undefined8 *)0x0;
  local_1e0 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  uStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  uStack_230 = 0;
  uStack_258 = 0;
  local_260 = 0;
  uStack_248 = 0;
  uStack_250 = 0;
  uStack_278 = 0;
  local_280 = 0;
  uStack_268 = 0;
  uStack_270 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_288 = 0;
  uStack_290 = 0;
  uStack_2b8 = 0;
  local_2c0 = 0;
  uStack_2a8 = 0;
  uStack_2b0 = 0;
  uStack_2d8 = 0;
  local_2e0 = 0;
  uStack_2c8 = 0;
  uStack_2d0 = 0;
  uStack_2f8 = 0;
  local_300 = 0;
  uStack_2e8 = 0;
  uStack_2f0 = 0;
  uStack_318 = 0;
  local_320 = 0;
  uStack_308 = 0;
  uStack_310 = 0;
  uStack_338 = 0;
  local_340 = 0;
  uStack_328 = 0;
  uStack_330 = 0;
  uStack_358 = 0;
  local_360 = 0;
  uStack_348 = 0;
                    /* try { // try from 011594a0 to 011594a7 has its CatchHandler @ 01159540 */
  FUN_011082c0(&local_340);
                    /* try { // try from 011594ac to 011594af has its CatchHandler @ 01159530 */
  FUN_011082c0(&uStack_298);
  local_1f0 = 0;
  uStack_1e8 = 0;
  local_1e0 = local_1e0 & 0xffffffffffffff00;
                    /* try { // try from 011594b8 to 011594c7 has its CatchHandler @ 0115951c */
  FUN_011596a0(auStack_1d8,param_2,&local_360);
                    /* try { // try from 011594c8 to 011594db has its CatchHandler @ 0115950c */
  FUN_011597f4(param_1,auStack_1d8,&local_28);
  FUN_00e861cc(auStack_1c8);
  FUN_00e861cc(&local_360);
LAB_011594f0:
  return local_28 + 2;
}

