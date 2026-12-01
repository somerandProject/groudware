// rea decompile_all
// name: cz::acrobits::softphone::chime::role::UserRole::UserRole
// address: 0x86d8a4
// body: available
// range: 0x86d8a4-0x86df5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x86df58 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffec8 : 0x0086de70 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* cz::acrobits::softphone::chime::role::UserRole::UserRole(Softphone::Conferencing::UserRole) */

void __thiscall
cz::acrobits::softphone::chime::role::UserRole::UserRole(UserRole *this,undefined4 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined **local_160;
  long local_158;
  undefined7 uStack_150;
  undefined1 local_149;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined **local_140;
  undefined8 local_138;
  undefined **local_130;
  long local_128;
  
  switch(param_2) {
  case 0:
    local_128 = *(long *)(&DAT_01453ec8 + *(long *)(NONE + -0x18));
    local_138 = *(undefined8 *)(&DAT_01453eb8 + *(long *)(NONE + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2830;
    local_160 = &PTR_FUN_013c2808;
    if (DAT_01453ecf != '\0') goto LAB_0086de40;
                    /* try { // try from 0086d964 to 0086d973 has its CatchHandler @ 0086df6c */
    FUN_0121c350(&local_158,&DAT_01453eb8,0,0x7fffffff);
    break;
  case 1:
    local_128 = *(long *)(&DAT_01453f08 + *(long *)(OWNER + -0x18));
    local_138 = *(undefined8 *)(&DAT_01453ef8 + *(long *)(OWNER + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2830;
    local_160 = &PTR_FUN_013c2808;
    if (DAT_01453f0f != '\0') goto LAB_0086de40;
                    /* try { // try from 0086dc94 to 0086dca3 has its CatchHandler @ 0086df68 */
    FUN_0121c350(&local_158,&DAT_01453ef8,0,0x7fffffff);
    break;
  case 2:
    local_128 = *(long *)(&DAT_01453f48 + *(long *)(MODERATOR + -0x18));
    local_138 = *(undefined8 *)(&DAT_01453f38 + *(long *)(MODERATOR + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2830;
    local_160 = &PTR_FUN_013c2808;
    if (DAT_01453f4f != '\0') goto LAB_0086de40;
                    /* try { // try from 0086dafc to 0086db0b has its CatchHandler @ 0086df78 */
    FUN_0121c350(&local_158,&DAT_01453f38,0,0x7fffffff);
    break;
  case 3:
    local_128 = *(long *)(&DAT_01453f88 + *(long *)(AUTHORIZED_USER + -0x18));
    local_138 = *(undefined8 *)(&DAT_01453f78 + *(long *)(AUTHORIZED_USER + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2830;
    local_160 = &PTR_FUN_013c2808;
    if (DAT_01453f8f != '\0') goto LAB_0086de40;
                    /* try { // try from 0086db84 to 0086db93 has its CatchHandler @ 0086df74 */
    FUN_0121c350(&local_158,&DAT_01453f78,0,0x7fffffff);
    break;
  case 4:
    local_128 = *(long *)(&DAT_01453fc8 + *(long *)(GUEST + -0x18));
    local_138 = *(undefined8 *)(&DAT_01453fb8 + *(long *)(GUEST + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2830;
    local_160 = &PTR_FUN_013c2808;
    if (DAT_01453fcf != '\0') goto LAB_0086de40;
                    /* try { // try from 0086d9ec to 0086d9fb has its CatchHandler @ 0086df80 */
    FUN_0121c350(&local_158,&DAT_01453fb8,0,0x7fffffff);
    break;
  case 5:
    local_128 = *(long *)(&DAT_01454008 + *(long *)(PSTN_GUEST + -0x18));
    local_138 = *(undefined8 *)(&DAT_01453ff8 + *(long *)(PSTN_GUEST + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2830;
    local_160 = &PTR_FUN_013c2808;
    if (DAT_0145400f != '\0') goto LAB_0086de40;
                    /* try { // try from 0086dd1c to 0086dd2b has its CatchHandler @ 0086df64 */
    FUN_0121c350(&local_158,&DAT_01453ff8,0,0x7fffffff);
    break;
  case 6:
    local_128 = *(long *)(&DAT_01454048 + *(long *)(RECORDER + -0x18));
    local_138 = *(undefined8 *)(&DAT_01454038 + *(long *)(RECORDER + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2830;
    local_160 = &PTR_FUN_013c2808;
    if (DAT_0145404f != '\0') goto LAB_0086de40;
                    /* try { // try from 0086dda4 to 0086ddb3 has its CatchHandler @ 0086df60 */
    FUN_0121c350(&local_158,&DAT_01454038,0,0x7fffffff);
    break;
  case 7:
    local_128 = *(long *)(&DAT_01454088 + *(long *)(PSTN_OWNER + -0x18));
    local_138 = *(undefined8 *)(&DAT_01454078 + *(long *)(PSTN_OWNER + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2830;
    local_160 = &PTR_FUN_013c2808;
    if (DAT_0145408f != '\0') goto LAB_0086de40;
                    /* try { // try from 0086dc0c to 0086dc1b has its CatchHandler @ 0086df70 */
    FUN_0121c350(&local_158,&DAT_01454078,0,0x7fffffff);
    break;
  case 8:
    local_128 = *(long *)(&DAT_014540c8 + *(long *)(PSTN_MODERATOR + -0x18));
    local_138 = *(undefined8 *)(&DAT_014540b8 + *(long *)(PSTN_MODERATOR + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2830;
    local_160 = &PTR_FUN_013c2808;
    if (DAT_014540cf != '\0') goto LAB_0086de40;
                    /* try { // try from 0086de2c to 0086de3b has its CatchHandler @ 0086df5c */
    FUN_0121c350(&local_158,&DAT_014540b8,0,0x7fffffff);
    break;
  case 9:
    local_128 = *(long *)(&DAT_01454108 + *(long *)(PSTN_AUTHORIZED_USER + -0x18));
    local_138 = *(undefined8 *)(&DAT_014540f8 + *(long *)(PSTN_AUTHORIZED_USER + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2830;
    local_160 = &PTR_FUN_013c2808;
    if (DAT_0145410f != '\0') goto LAB_0086de40;
                    /* try { // try from 0086da74 to 0086da83 has its CatchHandler @ 0086df7c */
    FUN_0121c350(&local_158,&DAT_014540f8,0,0x7fffffff);
    break;
  default:
    uVar1 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0086df00 to 0086df17 has its CatchHandler @ 0086dfbc */
    FUN_00679d24(&local_160,theClass,param_2);
    puVar2 = local_160[-3];
    *(char **)((long)&local_158 + (long)puVar2) =
         "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/role/UserRole.cpp"
    ;
    *(undefined8 *)((long)&stack0xfffffffffffffeb0 + (long)puVar2) = 0x310000007c;
    FUN_0065e0ac(uVar1,&local_160);
                    /* try { // try from 0086df44 to 0086df5b has its CatchHandler @ 0086dfa8 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar1,&PTR_PTR_013aa998,FUN_0065e1c0);
  }
  local_141 = 0;
LAB_0086de40:
  local_160 = &PTR_FUN_013c2788;
  local_140 = &PTR_LAB_013c27b0;
  *(undefined8 **)(this + 0x20) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x28) = local_138;
  *(long *)(this + 0x38) = local_128;
  if (local_128 != 0) {
    *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
  }
  *(undefined ***)(this + 0x30) = &PTR_FUN_013a97c0;
  FUN_012c2f94(&local_160,&PTR_PTR_013c27c8);
  local_140 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_130);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x17) = 0;
  this[0x1f] = (UserRole)0x1;
  *(undefined ***)this = &PTR_FUN_013c2788;
  *(undefined ***)(this + 0x20) = &PTR_LAB_013c27b0;
  return;
}

