// rea decompile_all
// name: FUN_00c8d804
// address: 0xc8d804
// body: available
// range: 0xc8d804-0xc8dc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c8d804(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  char *pcVar13;
  long *plVar14;
  char *local_138;
  undefined4 local_130;
  byte *local_128;
  uint local_120;
  undefined4 uStack_11c;
  undefined7 uStack_118;
  char local_111;
  long *local_110;
  long *local_108;
  undefined1 auStack_100 [8];
  undefined8 *local_f8;
  undefined1 auStack_e8 [16];
  undefined **local_d8;
  undefined **local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  long local_b8;
  undefined1 auStack_b0 [8];
  undefined8 *local_a8;
  undefined1 auStack_98 [16];
  long local_88;
  undefined8 *local_80 [2];
  long alStack_70 [2];
  char *local_60;
  undefined4 local_58;
  byte *local_50;
  long *local_48;
  
  *param_1 = &PTR_LAB_013e2cd8;
  FUN_01302cac(&local_88);
  local_c8 = *(undefined8 *)((long)local_80 + *(long *)(local_88 + -0x18));
  local_b8 = *(long *)((long)alStack_70 + *(long *)(local_88 + -0x18));
  if (local_b8 != 0) {
    *(int *)(local_b8 + 4) = *(int *)(local_b8 + 4) + 1;
  }
  local_c0 = &PTR_FUN_013a97c0;
  local_d8 = &PTR_LAB_013a9808;
  local_d0 = &PTR_LAB_013a9830;
                    /* try { // try from 00c8d880 to 00c8d88f has its CatchHandler @ 00c8dcbc */
  FUN_0064bcbc(auStack_b0,&local_d8);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
                    /* try { // try from 00c8d8a4 to 00c8d8ab has its CatchHandler @ 00c8dcb4 */
  FUN_006501fc(auStack_100);
                    /* try { // try from 00c8d8ac to 00c8d8eb has its CatchHandler @ 00c8dcd4 */
  FUN_0064c184(auStack_b0,1);
  pcVar13 = (char *)(param_2 + 0x10);
  FUN_00650750(auStack_100,*pcVar13);
  if (*pcVar13 == '\0') goto LAB_00c8daa0;
  lVar6 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar6 + 0x3e40) + 0x18))(&local_128,lVar6 + 0x3e40);
  uVar8 = local_120;
  if (1 < (int)local_120) {
    uVar8 = 2;
  }
  uVar9 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_00c8d978:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_120) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_120 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00c8d98c;
  }
  else {
    pbVar10 = local_128;
    pbVar11 = &DAT_00278081;
    do {
      uVar9 = uVar9 - 1;
      bVar3 = *pbVar10;
      bVar4 = *pbVar11;
      uVar8 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar8 = (uint)bVar3;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar12 <= uVar8) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar8 != uVar12) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar10 = pbVar10 + 1, pbVar11 = pbVar11 + 1, uVar9 != 0));
    if (*pcVar2 == '\0') goto LAB_00c8d978;
LAB_00c8d98c:
    if ((local_120 != 1) || (*local_128 != 0x31)) goto LAB_00c8daa0;
  }
                    /* try { // try from 00c8d9a0 to 00c8d9a7 has its CatchHandler @ 00c8dc6c */
  FUN_00c8fb54(&local_128);
                    /* try { // try from 00c8d9a8 to 00c8d9af has its CatchHandler @ 00c8dc64 */
  plVar7 = operator_new(0x48);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR_LAB_013e2d40;
  plVar14 = plVar7 + 2;
  plVar7[3] = 0;
  *plVar14 = 0;
  plVar7[5] = 0;
  plVar7[4] = 0;
  plVar7[7] = 0;
  plVar7[6] = 0;
  *(undefined8 *)((long)plVar7 + 0x3f) = 0;
                    /* try { // try from 00c8d9dc to 00c8d9e3 has its CatchHandler @ 00c8dc54 */
  FUN_00c8fb28(plVar14);
  local_50 = (byte *)0x0;
  local_48 = (long *)0x0;
                    /* try { // try from 00c8d9ec to 00c8d9f7 has its CatchHandler @ 00c8dc3c */
  local_110 = plVar14;
  local_108 = plVar7;
  FUN_00c30bf8(&local_128,&local_110);
  plVar7 = local_108;
  if ((local_108 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,local_108 + 1), iVar5 == 1)) {
                    /* try { // try from 00c8da1c to 00c8da23 has its CatchHandler @ 00c8dc38 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  plVar7 = local_48;
  if ((local_48 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar5 == 1)) {
                    /* try { // try from 00c8da6c to 00c8da73 has its CatchHandler @ 00c8dc34 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  FUN_0121c4d4(&local_128);
LAB_00c8daa0:
  if (*(int *)(param_2 + 8) == 0) {
    local_128 = (byte *)0x0;
    local_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    local_111 = '\x01';
                    /* try { // try from 00c8db34 to 00c8db3f has its CatchHandler @ 00c8dc74 */
    FUN_0064bfc8(auStack_b0,&local_128);
    if (local_111 == '\0') {
      FUN_0121c4d4(&local_128);
    }
    local_128 = (byte *)0x0;
    local_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    local_111 = '\x01';
                    /* try { // try from 00c8db60 to 00c8db6b has its CatchHandler @ 00c8dc70 */
    FUN_006503c4(auStack_100,&local_128);
  }
  else {
    local_128 = (byte *)0x0;
    local_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    local_111 = 1;
                    /* try { // try from 00c8dab8 to 00c8dacb has its CatchHandler @ 00c8dc98 */
    FUN_0121c350(&local_128,param_2,0,0x7fffffff);
    local_111 = '\0';
                    /* try { // try from 00c8dad0 to 00c8dadb has its CatchHandler @ 00c8dc80 */
    FUN_0064bfc8(auStack_b0,&local_128);
    if (local_111 == '\0') {
      FUN_0121c4d4(&local_128);
    }
    local_128 = (byte *)0x0;
    local_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    local_111 = 1;
                    /* try { // try from 00c8dafc to 00c8db0f has its CatchHandler @ 00c8dc7c */
    FUN_0121c350(&local_128,param_2,0,0x7fffffff);
    local_111 = '\0';
                    /* try { // try from 00c8db14 to 00c8db1f has its CatchHandler @ 00c8dc78 */
    FUN_006503c4(auStack_100,&local_128);
  }
  if (local_111 == '\0') {
    FUN_0121c4d4(&local_128);
  }
  local_130 = 0x1a;
  local_138 = "FirebaseAnalytics enabled\n";
                    /* try { // try from 00c8db90 to 00c8db97 has its CatchHandler @ 00c8dcb0 */
  FUN_00c30fe4(&local_138);
  local_58 = 0x22;
  local_60 = "FirebaseCrashlytics enabled : %{}\n";
                    /* try { // try from 00c8dbac to 00c8dbbb has its CatchHandler @ 00c8dcac */
  FUN_008e2144(&local_50,alStack_70 + 2,pcVar13);
  local_128 = (byte *)&DAT_002bc31a;
  if (local_50 != (byte *)0x0) {
    local_128 = local_50;
  }
  local_120 = local_48._0_4_;
                    /* try { // try from 00c8dbdc to 00c8dbe3 has its CatchHandler @ 00c8dc9c */
  FUN_00c30fe4(&local_128);
  FUN_0121c4d4(&local_50);
  local_f8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_e8);
  local_a8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_98);
  local_80[0] = &DAT_013a97e0;
  FUN_0126cb58(alStack_70);
  return;
}

