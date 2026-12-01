// rea decompile_all
// name: _INIT_37
// address: 0x682e98
// body: available
// range: 0x682e98-0x683807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_37(void)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  undefined8 local_a0;
  undefined **ppuStack_98;
  undefined8 local_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined4 local_68;
  
  if (((DAT_01427e30 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_01427e30), iVar4 != 0)) {
    DAT_01427e20 = &PTR_LAB_013ad4d0;
    DAT_01427e28 = 0;
    __cxa_guard_release(&DAT_01427e30);
  }
  iVar4 = DAT_01427e28;
  if (((DAT_01427e48 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01427e48), iVar5 != 0)) {
    DAT_01427e38 = &PTR_LAB_013ad4d0;
    DAT_01427e40 = 1;
    __cxa_guard_release(&DAT_01427e48);
  }
  iVar5 = DAT_01427e40;
  if (((DAT_01427e60 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_01427e60), iVar6 != 0)) {
    DAT_01427e50 = &PTR_LAB_013ad4d0;
    DAT_01427e58 = 2;
    __cxa_guard_release(&DAT_01427e60);
  }
  iVar6 = DAT_01427e58;
  if (((DAT_01427e78 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_01427e78), iVar7 != 0)) {
    DAT_01427e68 = &PTR_LAB_013ad4d0;
    DAT_01427e70 = 3;
    __cxa_guard_release(&DAT_01427e78);
  }
  iVar7 = DAT_01427e70;
  if (((DAT_01427e90 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_01427e90), iVar8 != 0)) {
    DAT_01427e80 = &PTR_LAB_013ad4d0;
    DAT_01427e88 = 4;
    __cxa_guard_release(&DAT_01427e90);
  }
  iVar8 = DAT_01427e88;
  if (((DAT_01427ea8 & 1) == 0) && (iVar9 = __cxa_guard_acquire(&DAT_01427ea8), iVar9 != 0)) {
    DAT_01427e98 = &PTR_LAB_013ad4d0;
    DAT_01427ea0 = 5;
    __cxa_guard_release(&DAT_01427ea8);
  }
  iVar9 = DAT_01427ea0;
  ppuStack_98 = &PTR_LAB_013ad4d0;
  local_90._0_4_ = iVar4;
  DAT_01427b80 = (int *)0x0;
  _DAT_01427b88 = 0;
  local_a0._0_4_ = 1;
                    /* try { // try from 00682f6c to 0068334b has its CatchHandler @ 006838cc */
  FUN_00682cc4(&DAT_01427b80,0,0,&local_a0);
  uVar3 = _DAT_01427b88;
  uVar1 = DAT_01427b88;
  if ((int)DAT_01427b88 < 1) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    uVar11 = DAT_01427b88;
    do {
      uVar2 = uVar11 >> 1;
      if ((uint)DAT_01427b80[(long)(int)(uVar2 + uVar10) * 6] < 2) {
        uVar10 = uVar2 + uVar10 + 1;
        uVar2 = uVar11 + ~uVar2;
      }
      uVar11 = uVar2;
    } while (0 < (int)uVar2);
  }
  if ((uVar10 == DAT_01427b88) || (DAT_01427b80[(long)(int)uVar10 * 6] != 2)) {
    ppuStack_98 = &PTR_LAB_013ad4d0;
    local_90._0_4_ = iVar5;
    local_a0._0_4_ = 2;
    if ((int)DAT_01427b88 < _DAT_01427b8c) {
      FUN_00682bc8(&DAT_01427b80,uVar10,0,&local_a0);
    }
    else {
      FUN_00682cc4(&DAT_01427b80,uVar10,0,&local_a0);
    }
    uVar13 = _DAT_01427b88;
    uVar3 = _DAT_01427b88;
    uVar1 = DAT_01427b88;
  }
  else {
    DAT_01427b80[(long)(int)uVar10 * 6 + 4] = iVar5;
    uVar13 = _DAT_01427b88;
  }
  uVar14 = uVar3 & 0xffffffff;
  if ((int)uVar1 < 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    uVar12 = uVar14;
    do {
      uVar1 = (uint)(uVar12 >> 1);
      if ((uint)DAT_01427b80[(long)(int)(uVar1 + iVar4) * 6] < 3) {
        iVar4 = uVar1 + iVar4 + 1;
        uVar1 = (int)uVar12 + ~uVar1;
      }
      uVar12 = (ulong)uVar1;
    } while (0 < (int)uVar1);
  }
  iVar5 = (int)uVar3;
  _DAT_01427b88 = uVar13;
  if ((iVar4 == iVar5) || (DAT_01427b80[(long)iVar4 * 6] != 3)) {
    _DAT_01427b8c = (int)(uVar13 >> 0x20);
    ppuStack_98 = &PTR_LAB_013ad4d0;
    local_90._0_4_ = iVar6;
    local_a0._0_4_ = 3;
    if (iVar5 < _DAT_01427b8c) {
      FUN_00682bc8(&DAT_01427b80,iVar4,0,&local_a0);
    }
    else {
      FUN_00682cc4(&DAT_01427b80,iVar4,0,&local_a0);
    }
    uVar14 = _DAT_01427b88 & 0xffffffff;
    uVar3 = _DAT_01427b88;
    iVar5 = DAT_01427b88;
  }
  else {
    DAT_01427b80[(long)iVar4 * 6 + 4] = iVar6;
    uVar3 = _DAT_01427b88;
  }
  if (iVar5 < 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    uVar13 = uVar14;
    do {
      uVar1 = (uint)(uVar13 >> 1);
      if ((uint)DAT_01427b80[(long)(int)(uVar1 + iVar4) * 6] < 4) {
        iVar4 = uVar1 + iVar4 + 1;
        uVar1 = (int)uVar13 + ~uVar1;
      }
      uVar13 = (ulong)uVar1;
    } while (0 < (int)uVar1);
  }
  iVar5 = (int)uVar14;
  _DAT_01427b88 = uVar3;
  if ((iVar4 == iVar5) || (DAT_01427b80[(long)iVar4 * 6] != 4)) {
    _DAT_01427b8c = (int)(uVar3 >> 0x20);
    ppuStack_98 = &PTR_LAB_013ad4d0;
    local_90._0_4_ = iVar7;
    local_a0._0_4_ = 4;
    if (iVar5 < _DAT_01427b8c) {
      FUN_00682bc8(&DAT_01427b80,iVar4,0,&local_a0);
    }
    else {
      FUN_00682cc4(&DAT_01427b80,iVar4,0,&local_a0);
    }
    uVar14 = _DAT_01427b88 & 0xffffffff;
    iVar5 = DAT_01427b88;
  }
  else {
    DAT_01427b80[(long)iVar4 * 6 + 4] = iVar7;
  }
  if (iVar5 < 1) {
    iVar4 = 0;
  }
  else {
    iVar5 = (int)uVar14;
    iVar4 = 0;
    do {
      uVar1 = (uint)(uVar14 >> 1);
      if ((uint)DAT_01427b80[(long)(int)(uVar1 + iVar4) * 6] < 5) {
        iVar4 = uVar1 + iVar4 + 1;
        uVar1 = (int)uVar14 + ~uVar1;
      }
      uVar14 = (ulong)uVar1;
    } while (0 < (int)uVar1);
  }
  if ((iVar4 == iVar5) || (DAT_01427b80[(long)iVar4 * 6] != 5)) {
    _DAT_01427b8c = (int)(_DAT_01427b88 >> 0x20);
    ppuStack_98 = &PTR_LAB_013ad4d0;
    local_90._0_4_ = iVar8;
    local_a0._0_4_ = 5;
    if (iVar5 < _DAT_01427b8c) {
      FUN_00682bc8(&DAT_01427b80,iVar4,0,&local_a0);
    }
    else {
      FUN_00682cc4(&DAT_01427b80,iVar4,0,&local_a0);
    }
    iVar5 = DAT_01427b88;
  }
  else {
    DAT_01427b80[(long)iVar4 * 6 + 4] = iVar8;
  }
  if ((iVar5 == 0) || (*DAT_01427b80 != 0)) {
    _DAT_01427b8c = (int)(_DAT_01427b88 >> 0x20);
    local_a0._0_4_ = 0;
    ppuStack_98 = &PTR_LAB_013ad4d0;
    local_90._0_4_ = iVar9;
    if (iVar5 < _DAT_01427b8c) {
      FUN_00682bc8(&DAT_01427b80,0,0,&local_a0);
    }
    else {
      FUN_00682cc4(&DAT_01427b80,0,0,&local_a0);
    }
  }
  else {
    DAT_01427b80[4] = iVar9;
  }
  __cxa_atexit(&LAB_00680f08,&DAT_01427b80,&PTR_LOOP_013a9710);
  local_78 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_70 = "cz.acrobits.libsoftphone.data.AudioRoute";
  local_68 = 0x28;
  ppuStack_98 = (undefined **)0x0;
  local_a0 = (undefined **)0x0;
  uStack_88 = 0;
  local_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
                    /* try { // try from 006833a0 to 006833cf has its CatchHandler @ 0068387c */
  FUN_0065d8d8(&DAT_01427b90,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/AudioRoute.cpp"
               ,0x380000006f,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 006833e0 to 006833e7 has its CatchHandler @ 0068380c */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006833fc to 00683403 has its CatchHandler @ 00683808 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01427b90,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  ppuStack_98 = (undefined **)0x0;
  DAT_01427cc0 = (undefined **)&DAT_013a97e0;
  DAT_01427cc8 = &DAT_01427b90;
  DAT_01427cd0 = &PTR_FUN_013a97c0;
  DAT_01427cd8 = 0;
  FUN_0126cb58(&local_a0);
  ppuStack_98 = (undefined **)CONCAT44(ppuStack_98._4_4_,8);
  local_a0 = (undefined **)0x29e1eb;
                    /* try { // try from 00683460 to 00683477 has its CatchHandler @ 00683860 */
  FUN_012c3348(&DAT_01427ca0,&PTR_PTR_013ad3f8,&DAT_01427b90,&local_a0);
  DAT_01427ca0 = &PTR_FUN_013ad3b8;
  DAT_01427cc0 = &PTR_FUN_013ad3e0;
  __cxa_atexit(FUN_0068140c,&DAT_01427ca0,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  ppuStack_98 = (undefined **)0x0;
  DAT_01427d00 = (undefined **)&DAT_013a97e0;
  DAT_01427d08 = &DAT_01427b90;
  DAT_01427d10 = &PTR_FUN_013a97c0;
  DAT_01427d18 = 0;
  FUN_0126cb58(&local_a0);
  ppuStack_98 = (undefined **)CONCAT44(ppuStack_98._4_4_,7);
  local_a0 = (undefined **)0x2bf48a;
                    /* try { // try from 006834d4 to 006834eb has its CatchHandler @ 00683850 */
  FUN_012c3348(&DAT_01427ce0,&PTR_PTR_013ad3f8,&DAT_01427b90,&local_a0);
  DAT_01427ce0 = &PTR_FUN_013ad3b8;
  DAT_01427d00 = &PTR_FUN_013ad3e0;
  __cxa_atexit(FUN_0068140c,&DAT_01427ce0,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  ppuStack_98 = (undefined **)0x0;
  DAT_01427d40 = (undefined **)&DAT_013a97e0;
  DAT_01427d48 = &DAT_01427b90;
  DAT_01427d50 = &PTR_FUN_013a97c0;
  DAT_01427d58 = 0;
  FUN_0126cb58(&local_a0);
  ppuStack_98 = (undefined **)CONCAT44(ppuStack_98._4_4_,0xc);
  local_a0 = (undefined **)0x29e1f4;
                    /* try { // try from 0068353c to 00683553 has its CatchHandler @ 00683840 */
  FUN_012c3348(&DAT_01427d20,&PTR_PTR_013ad3f8,&DAT_01427b90,&local_a0);
  DAT_01427d20 = &PTR_FUN_013ad3b8;
  DAT_01427d40 = &PTR_FUN_013ad3e0;
  __cxa_atexit(FUN_0068140c,&DAT_01427d20,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  ppuStack_98 = (undefined **)0x0;
  DAT_01427d80 = (undefined **)&DAT_013a97e0;
  DAT_01427d88 = &DAT_01427b90;
  DAT_01427d90 = &PTR_FUN_013a97c0;
  DAT_01427d98 = 0;
  FUN_0126cb58(&local_a0);
  ppuStack_98 = (undefined **)CONCAT44(ppuStack_98._4_4_,0xd);
  local_a0 = (undefined **)0x298417;
                    /* try { // try from 006835a8 to 006835bf has its CatchHandler @ 00683830 */
  FUN_012c3348(&DAT_01427d60,&PTR_PTR_013ad3f8,&DAT_01427b90,&local_a0);
  DAT_01427d60 = &PTR_FUN_013ad3b8;
  DAT_01427d80 = &PTR_FUN_013ad3e0;
  __cxa_atexit(FUN_0068140c,&DAT_01427d60,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  ppuStack_98 = (undefined **)0x0;
  DAT_01427dc0 = (undefined **)&DAT_013a97e0;
  DAT_01427dc8 = &DAT_01427b90;
  DAT_01427dd0 = &PTR_FUN_013a97c0;
  DAT_01427dd8 = 0;
  FUN_0126cb58(&local_a0);
  ppuStack_98 = (undefined **)CONCAT44(ppuStack_98._4_4_,7);
  local_a0 = (undefined **)0x271bc5;
                    /* try { // try from 00683610 to 00683627 has its CatchHandler @ 00683820 */
  FUN_012c3348(&DAT_01427da0,&PTR_PTR_013ad3f8,&DAT_01427b90,&local_a0);
  DAT_01427da0 = &PTR_FUN_013ad3b8;
  DAT_01427dc0 = &PTR_FUN_013ad3e0;
  __cxa_atexit(FUN_0068140c,&DAT_01427da0,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  ppuStack_98 = (undefined **)0x0;
  DAT_01427e00 = (undefined **)&DAT_013a97e0;
  DAT_01427e08 = &DAT_01427b90;
  DAT_01427e10 = &PTR_FUN_013a97c0;
  DAT_01427e18 = 0;
  FUN_0126cb58(&local_a0);
  ppuStack_98 = (undefined **)CONCAT44(ppuStack_98._4_4_,10);
  local_a0 = (undefined **)0x2a1826;
                    /* try { // try from 0068367c to 00683693 has its CatchHandler @ 00683810 */
  FUN_012c3348(&DAT_01427de0,&PTR_PTR_013ad3f8,&DAT_01427b90,&local_a0);
  DAT_01427de0 = &PTR_FUN_013ad3b8;
  DAT_01427e00 = &PTR_FUN_013ad3e0;
  __cxa_atexit(FUN_0068140c,&DAT_01427de0,&PTR_LOOP_013a9710);
  return;
}

