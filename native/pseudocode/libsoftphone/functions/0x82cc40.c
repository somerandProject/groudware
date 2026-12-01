// rea decompile_all
// name: cz::acrobits::softphone::chime::data::ChimeMeetingRoom::toShared
// address: 0x82cc40
// body: available
// range: 0x82cc40-0x82d143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::data::ChimeMeetingRoom::toShared() const */

void cz::acrobits::softphone::chime::data::ChimeMeetingRoom::toShared(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  long in_x0;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *in_x8;
  int iVar7;
  undefined **local_158;
  undefined8 *local_150;
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  undefined8 *local_138 [2];
  undefined1 auStack_128 [16];
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 *local_100;
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [16];
  long local_e0;
  undefined8 *local_d8;
  long lStack_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined1 auStack_b0 [8];
  undefined8 *local_a8 [2];
  undefined1 auStack_98 [16];
  undefined8 local_88;
  undefined8 local_80;
  Holder aHStack_78 [24];
  
  local_88 = 0;
  local_80 = 0;
                    /* try { // try from 0082cc70 to 0082cc7b has its CatchHandler @ 0082d218 */
  FUN_0082d368(&local_e0,in_x0 + 0x158);
                    /* try { // try from 0082cc7c to 0082cc83 has its CatchHandler @ 0082d1f8 */
  lVar4 = FUN_012e19c8(1);
  plVar5 = *(long **)(lVar4 + 8);
  local_150 = *(undefined8 **)((long)&lStack_c8 + *(long *)(local_e0 + -0x18));
  if (local_150 == (undefined8 *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)((long)local_150 + 8);
    *(int *)((long)local_150 + 4) = *(int *)((long)local_150 + 4) + 1;
  }
  local_158 = &PTR_FUN_013aa8a8;
                    /* try { // try from 0082ccd4 to 0082ccd7 has its CatchHandler @ 0082d1e8 */
  iVar2 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar6);
  FUN_0126cb58(&local_158);
  local_d8 = &DAT_013a97e0;
  FUN_0126cb58(&lStack_c8);
  if (iVar2 != 0) {
    iVar7 = 0;
    do {
                    /* try { // try from 0082cd74 to 0082cd7f has its CatchHandler @ 0082d360 */
      FUN_0082d368(&local_108,in_x0 + 0x158);
                    /* try { // try from 0082cd80 to 0082cd8f has its CatchHandler @ 0082d334 */
      FUN_0082f06c(aHStack_78,&local_108,iVar7);
                    /* try { // try from 0082cd90 to 0082cd9b has its CatchHandler @ 0082d324 */
      ChimeMeetingModerator::ChimeMeetingModerator((ChimeMeetingModerator *)&local_e0,aHStack_78);
      FUN_0126cb58(aHStack_78);
                    /* try { // try from 0082cda4 to 0082cdaf has its CatchHandler @ 0082d308 */
      ChimeMeetingModerator::operator_cast_to_ChimeMeetingModerator
                ((ChimeMeetingModerator *)&local_e0);
      if ((int)local_80 < local_80._4_4_) {
                    /* try { // try from 0082cd24 to 0082cd37 has its CatchHandler @ 0082d2f8 */
        FUN_0082f190(&local_88,iVar7,0,&local_158);
      }
      else {
                    /* try { // try from 0082cdbc to 0082cdcf has its CatchHandler @ 0082d2f8 */
        FUN_0082f4b8(&local_88,iVar7,0,&local_158);
      }
      FUN_0121c4d4(local_138);
      FUN_0121c4d4(auStack_148);
      FUN_0121c4d4(&local_158);
      local_a8[0] = &DAT_013a97e0;
      FUN_0126cb58(auStack_98);
      local_100 = &DAT_013a97e0;
      FUN_0126cb58(auStack_f0);
      iVar7 = iVar7 + 1;
    } while (iVar2 != iVar7);
  }
  local_118 = 0;
  local_110 = 0;
                    /* try { // try from 0082cddc to 0082cde7 has its CatchHandler @ 0082d1e4 */
  FUN_0082d474(&local_e0,in_x0 + 0x168);
                    /* try { // try from 0082cde8 to 0082cdef has its CatchHandler @ 0082d1c0 */
  lVar4 = FUN_012e19c8(1);
  plVar5 = *(long **)(lVar4 + 8);
  local_150 = *(undefined8 **)((long)&lStack_c8 + *(long *)(local_e0 + -0x18));
  if (local_150 == (undefined8 *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = local_150[1];
    *(int *)((long)local_150 + 4) = *(int *)((long)local_150 + 4) + 1;
  }
  local_158 = &PTR_FUN_013aa8a8;
                    /* try { // try from 0082ce40 to 0082ce43 has its CatchHandler @ 0082d1b0 */
  iVar2 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar6);
  FUN_0126cb58(&local_158);
  local_d8 = &DAT_013a97e0;
  FUN_0126cb58(&lStack_c8);
  if (iVar2 != 0) {
    iVar7 = 0;
    do {
                    /* try { // try from 0082ced4 to 0082cedf has its CatchHandler @ 0082d2e8 */
      FUN_0082d474(&local_158,in_x0 + 0x168);
                    /* try { // try from 0082cee0 to 0082ceef has its CatchHandler @ 0082d2c8 */
      FUN_0082f878(aHStack_78,&local_158,iVar7);
                    /* try { // try from 0082cef0 to 0082cefb has its CatchHandler @ 0082d2b8 */
      ChimePstnPhoneNumberInfo::ChimePstnPhoneNumberInfo
                ((ChimePstnPhoneNumberInfo *)&local_e0,aHStack_78);
      FUN_0126cb58(aHStack_78);
                    /* try { // try from 0082cf04 to 0082cf0f has its CatchHandler @ 0082d29c */
      ChimePstnPhoneNumberInfo::operator_cast_to_ChimePstnPhoneNumberInfo
                ((ChimePstnPhoneNumberInfo *)&local_e0);
      if ((int)local_110 < local_110._4_4_) {
                    /* try { // try from 0082ce8c to 0082ce9f has its CatchHandler @ 0082d284 */
        FUN_0082f99c(&local_118,iVar7,0,&local_108);
      }
      else {
                    /* try { // try from 0082cf1c to 0082cf2f has its CatchHandler @ 0082d284 */
        FUN_0082fc14(&local_118,iVar7,0,&local_108);
      }
      FUN_0121c4d4(auStack_f8);
      FUN_0121c4d4(&local_108);
      local_b8 = &DAT_013a97e0;
      FUN_0126cb58(local_a8);
      local_150 = &DAT_013a97e0;
      FUN_0126cb58(auStack_140);
      iVar7 = iVar7 + 1;
    } while (iVar2 != iVar7);
  }
                    /* try { // try from 0082cf38 to 0082cf53 has its CatchHandler @ 0082d228 */
  uVar6 = FUN_006b5b9c(in_x0 + 8);
  *in_x8 = uVar6;
  FUN_00674d90(in_x8 + 1,in_x0 + 0x18);
                    /* try { // try from 0082cf5c to 0082cf63 has its CatchHandler @ 0082d1a8 */
  FUN_00674d90(in_x8 + 3,in_x0 + 0x28);
                    /* try { // try from 0082cf6c to 0082cf73 has its CatchHandler @ 0082d1a0 */
  FUN_00674d90(in_x8 + 5,in_x0 + 0xd8);
                    /* try { // try from 0082cf7c to 0082cf83 has its CatchHandler @ 0082d198 */
  FUN_00674d90(in_x8 + 7,in_x0 + 0x58);
                    /* try { // try from 0082cf88 to 0082cff3 has its CatchHandler @ 0082d25c */
  bVar1 = FUN_00677928(in_x0 + 0xf8);
  *(byte *)(in_x8 + 9) = bVar1 & 1;
  bVar1 = FUN_00677928(in_x0 + 0x118);
  *(byte *)((long)in_x8 + 0x49) = bVar1 & 1;
  bVar1 = FUN_00677928(in_x0 + 0x128);
  *(byte *)((long)in_x8 + 0x4a) = bVar1 & 1;
  bVar1 = FUN_00677928(in_x0 + 0x138);
  *(byte *)((long)in_x8 + 0x4b) = bVar1 & 1;
  bVar1 = FUN_00677928(in_x0 + 0x108);
  *(byte *)((long)in_x8 + 0x4c) = bVar1 & 1;
  bVar1 = FUN_00677928(in_x0 + 0x78);
  *(byte *)((long)in_x8 + 0x4d) = bVar1 & 1;
  FUN_00674d90(in_x8 + 10,in_x0 + 0x68);
                    /* try { // try from 0082cff8 to 0082cfff has its CatchHandler @ 0082d190 */
  FUN_0082d550(&local_e0,in_x0 + 0x88);
                    /* try { // try from 0082d000 to 0082d02f has its CatchHandler @ 0082d244 */
  uVar3 = PasswordRequiredType::operator_cast_to_PasswordRequiredType
                    ((PasswordRequiredType *)&local_e0);
  *(undefined4 *)(in_x8 + 0xc) = uVar3;
  uVar6 = FUN_0069b950(in_x0 + 0x98);
  in_x8[0xd] = uVar6;
  uVar6 = FUN_0069b950(in_x0 + 0xa8);
  in_x8[0xe] = uVar6;
  uVar6 = FUN_0069b950(in_x0 + 0xb8);
  in_x8[0xf] = uVar6;
                    /* try { // try from 0082d038 to 0082d03f has its CatchHandler @ 0082d18c */
  FUN_0082d62c(&local_158,in_x0 + 0x148);
                    /* try { // try from 0082d040 to 0082d05f has its CatchHandler @ 0082d220 */
  uVar3 = role::UserRole::operator_cast_to_UserRole((UserRole *)&local_158);
  *(undefined4 *)(in_x8 + 0x10) = uVar3;
  FUN_00674d90(in_x8 + 0x11,in_x0 + 200);
                    /* try { // try from 0082d064 to 0082d09b has its CatchHandler @ 0082d22c */
  uVar6 = FUN_006b5b9c(in_x0 + 0xe8);
  in_x8[0x13] = uVar6;
  uVar6 = FUN_006b5b9c(in_x0 + 0x38);
  in_x8[0x14] = uVar6;
  uVar6 = FUN_006b5b9c(in_x0 + 0x48);
  in_x8[0x15] = uVar6;
  FUN_0082ffb4(in_x8 + 0x16,&local_88);
  in_x8[0x18] = 0;
  in_x8[0x19] = 0;
  local_108 = local_118;
  local_100 = (undefined8 *)CONCAT44(local_100._4_4_,(int)local_110);
                    /* try { // try from 0082d0b4 to 0082d0bf has its CatchHandler @ 0082d144 */
  FUN_00830358(in_x8 + 0x18,&local_108);
  FUN_012c2f94(&local_158,&PTR_PTR_013c27c8);
  local_138[0] = &DAT_013a97e0;
  FUN_0126cb58(auStack_128);
  FUN_012c2f94(&local_e0,&PTR_PTR_013c2220);
  local_c0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_b0);
  FUN_0082d708(&local_118);
  FUN_0082f6b8(&local_88);
  return;
}

