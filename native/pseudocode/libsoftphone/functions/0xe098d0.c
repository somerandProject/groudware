// rea decompile_all
// name: FUN_00e098d0
// address: 0xe098d0
// body: available
// range: 0xe098d0-0xe0b3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e0b0a8) */
/* WARNING: Removing unreachable block (ram,0x00e0b0c4) */
/* WARNING: Removing unreachable block (ram,0x00e0b0d0) */
/* WARNING: Removing unreachable block (ram,0x00e0b0d8) */
/* WARNING: Removing unreachable block (ram,0x00e0b0f0) */
/* WARNING: Removing unreachable block (ram,0x00e0ae7c) */
/* WARNING: Removing unreachable block (ram,0x00e0ae94) */
/* WARNING: Removing unreachable block (ram,0x00e0a5d8) */
/* WARNING: Removing unreachable block (ram,0x00e0a5f4) */
/* WARNING: Removing unreachable block (ram,0x00e0a600) */
/* WARNING: Removing unreachable block (ram,0x00e0a608) */
/* WARNING: Removing unreachable block (ram,0x00e0a624) */
/* WARNING: Removing unreachable block (ram,0x00e0a630) */
/* WARNING: Removing unreachable block (ram,0x00e0a638) */
/* WARNING: Removing unreachable block (ram,0x00e0a654) */
/* WARNING: Removing unreachable block (ram,0x00e0a660) */
/* WARNING: Removing unreachable block (ram,0x00e0a668) */
/* WARNING: Removing unreachable block (ram,0x00e0a684) */
/* WARNING: Removing unreachable block (ram,0x00e0a690) */
/* WARNING: Removing unreachable block (ram,0x00e0a698) */
/* WARNING: Removing unreachable block (ram,0x00e0a6b4) */
/* WARNING: Removing unreachable block (ram,0x00e0a6c0) */
/* WARNING: Removing unreachable block (ram,0x00e0a6c8) */
/* WARNING: Removing unreachable block (ram,0x00e0a6e4) */
/* WARNING: Removing unreachable block (ram,0x00e0a6f0) */
/* WARNING: Removing unreachable block (ram,0x00e0a6f8) */
/* WARNING: Removing unreachable block (ram,0x00e0a714) */
/* WARNING: Removing unreachable block (ram,0x00e0a720) */
/* WARNING: Removing unreachable block (ram,0x00e0a728) */
/* WARNING: Removing unreachable block (ram,0x00e0a744) */
/* WARNING: Removing unreachable block (ram,0x00e0a750) */
/* WARNING: Removing unreachable block (ram,0x00e0a758) */
/* WARNING: Removing unreachable block (ram,0x00e0a774) */
/* WARNING: Removing unreachable block (ram,0x00e0a780) */
/* WARNING: Removing unreachable block (ram,0x00e0a788) */
/* WARNING: Removing unreachable block (ram,0x00e0a7a4) */
/* WARNING: Removing unreachable block (ram,0x00e0a7b0) */
/* WARNING: Removing unreachable block (ram,0x00e0a7b8) */
/* WARNING: Removing unreachable block (ram,0x00e0a7d4) */
/* WARNING: Removing unreachable block (ram,0x00e0a7e0) */
/* WARNING: Removing unreachable block (ram,0x00e0a7e8) */
/* WARNING: Removing unreachable block (ram,0x00e0a804) */
/* WARNING: Removing unreachable block (ram,0x00e0a810) */
/* WARNING: Removing unreachable block (ram,0x00e0a818) */
/* WARNING: Removing unreachable block (ram,0x00e0a834) */
/* WARNING: Removing unreachable block (ram,0x00e0a840) */
/* WARNING: Removing unreachable block (ram,0x00e0a848) */
/* WARNING: Removing unreachable block (ram,0x00e0a864) */
/* WARNING: Removing unreachable block (ram,0x00e0a870) */
/* WARNING: Removing unreachable block (ram,0x00e0a878) */
/* WARNING: Removing unreachable block (ram,0x00e0a894) */
/* WARNING: Removing unreachable block (ram,0x00e0a8a0) */
/* WARNING: Removing unreachable block (ram,0x00e0a8a8) */
/* WARNING: Removing unreachable block (ram,0x00e0a8c4) */
/* WARNING: Removing unreachable block (ram,0x00e0a8d0) */
/* WARNING: Removing unreachable block (ram,0x00e0a8d8) */
/* WARNING: Removing unreachable block (ram,0x00e0a8f4) */
/* WARNING: Removing unreachable block (ram,0x00e0a900) */
/* WARNING: Removing unreachable block (ram,0x00e0a908) */
/* WARNING: Removing unreachable block (ram,0x00e0a924) */
/* WARNING: Removing unreachable block (ram,0x00e0a930) */
/* WARNING: Removing unreachable block (ram,0x00e0a938) */
/* WARNING: Removing unreachable block (ram,0x00e0a954) */
/* WARNING: Removing unreachable block (ram,0x00e0a960) */
/* WARNING: Removing unreachable block (ram,0x00e0a968) */
/* WARNING: Removing unreachable block (ram,0x00e0a984) */
/* WARNING: Removing unreachable block (ram,0x00e0a990) */
/* WARNING: Removing unreachable block (ram,0x00e0a998) */
/* WARNING: Removing unreachable block (ram,0x00e0a9b4) */
/* WARNING: Removing unreachable block (ram,0x00e0a9c0) */
/* WARNING: Removing unreachable block (ram,0x00e0a9cc) */
/* WARNING: Removing unreachable block (ram,0x00e0a9e8) */
/* WARNING: Removing unreachable block (ram,0x00e0a9f4) */
/* WARNING: Removing unreachable block (ram,0x00e0aa00) */
/* WARNING: Removing unreachable block (ram,0x00e0aa1c) */
/* WARNING: Removing unreachable block (ram,0x00e0aa28) */
/* WARNING: Removing unreachable block (ram,0x00e0aa34) */
/* WARNING: Removing unreachable block (ram,0x00e0aa50) */
/* WARNING: Removing unreachable block (ram,0x00e0aa5c) */
/* WARNING: Removing unreachable block (ram,0x00e0aa68) */
/* WARNING: Removing unreachable block (ram,0x00e0aa84) */
/* WARNING: Removing unreachable block (ram,0x00e0aa90) */
/* WARNING: Removing unreachable block (ram,0x00e0aa9c) */
/* WARNING: Removing unreachable block (ram,0x00e0aab8) */
/* WARNING: Removing unreachable block (ram,0x00e0aac4) */
/* WARNING: Removing unreachable block (ram,0x00e0aad0) */
/* WARNING: Removing unreachable block (ram,0x00e0aae8) */
/* WARNING: Removing unreachable block (ram,0x00e0ade8) */
/* WARNING: Removing unreachable block (ram,0x00e0ae04) */
/* WARNING: Removing unreachable block (ram,0x00e0ae10) */
/* WARNING: Removing unreachable block (ram,0x00e0ae18) */
/* WARNING: Removing unreachable block (ram,0x00e0ae34) */
/* WARNING: Removing unreachable block (ram,0x00e0ae40) */
/* WARNING: Removing unreachable block (ram,0x00e0ae48) */
/* WARNING: Removing unreachable block (ram,0x00e0ae60) */
/* WARNING: Removing unreachable block (ram,0x00e0af68) */
/* WARNING: Removing unreachable block (ram,0x00e0af80) */
/* WARNING: Removing unreachable block (ram,0x00e0b24c) */
/* WARNING: Removing unreachable block (ram,0x00e0b268) */
/* WARNING: Removing unreachable block (ram,0x00e0b274) */
/* WARNING: Removing unreachable block (ram,0x00e0b27c) */
/* WARNING: Removing unreachable block (ram,0x00e0b294) */

long FUN_00e098d0(long param_1,long param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  char *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  
  lVar6 = param_2 + 0x20;
  FUN_00e95444(&local_88);
  local_78 = local_88;
  local_70 = (undefined4)local_80;
  local_80 = local_80 & 0xffffffff00000000;
  local_88 = "";
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "InteropVariant";
  local_70 = 0xe;
                    /* try { // try from 00e09944 to 00e0994f has its CatchHandler @ 00e0bc04 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_70 = *(undefined4 *)(param_1 + 0xb8);
  local_78 = "";
  if (*(char **)(param_1 + 0xb0) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0xb0);
  }
                    /* try { // try from 00e09998 to 00e0999f has its CatchHandler @ 00e0bbf0 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "DomainPort";
  local_70 = 10;
                    /* try { // try from 00e099b8 to 00e099c3 has its CatchHandler @ 00e0bbe8 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_70 = *(undefined4 *)(param_1 + 200);
  local_78 = "";
  if (*(char **)(param_1 + 0xc0) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0xc0);
  }
                    /* try { // try from 00e09a0c to 00e09a13 has its CatchHandler @ 00e0bbd4 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "UserDisplayName";
  local_70 = 0xf;
                    /* try { // try from 00e09a2c to 00e09a37 has its CatchHandler @ 00e0bbc8 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_70 = *(undefined4 *)(param_1 + 0xd8);
  local_78 = "";
  if (*(char **)(param_1 + 0xd0) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0xd0);
  }
                    /* try { // try from 00e09a80 to 00e09a87 has its CatchHandler @ 00e0bbb4 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "InviteUserName";
  local_70 = 0xe;
                    /* try { // try from 00e09aa0 to 00e09aab has its CatchHandler @ 00e0bbac */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_70 = *(undefined4 *)(param_1 + 0xe8);
  local_78 = "";
  if (*(char **)(param_1 + 0xe0) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0xe0);
  }
                    /* try { // try from 00e09af4 to 00e09afb has its CatchHandler @ 00e0bb98 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "RemotePartyId";
  local_70 = 0xd;
                    /* try { // try from 00e09b14 to 00e09b1f has its CatchHandler @ 00e0bb90 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_70 = *(undefined4 *)(param_1 + 0xf8);
  local_78 = "";
  if (*(char **)(param_1 + 0xf0) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0xf0);
  }
                    /* try { // try from 00e09b68 to 00e09b6f has its CatchHandler @ 00e0bb7c */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "AssertedIdentity";
  local_70 = 0x10;
                    /* try { // try from 00e09b88 to 00e09b93 has its CatchHandler @ 00e0bb74 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_70 = *(undefined4 *)(param_1 + 0x108);
  local_78 = "";
  if (*(char **)(param_1 + 0x100) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0x100);
  }
                    /* try { // try from 00e09bdc to 00e09be3 has its CatchHandler @ 00e0bb60 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "PreferredIdentity";
  local_70 = 0x11;
                    /* try { // try from 00e09bfc to 00e09c07 has its CatchHandler @ 00e0bb58 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_70 = *(undefined4 *)(param_1 + 0x118);
  local_78 = "";
  if (*(char **)(param_1 + 0x110) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0x110);
  }
                    /* try { // try from 00e09c50 to 00e09c57 has its CatchHandler @ 00e0bb44 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "RequiredRemoteUserAgent";
  local_70 = 0x17;
                    /* try { // try from 00e09c70 to 00e09c7b has its CatchHandler @ 00e0bb3c */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_70 = *(undefined4 *)(param_1 + 0x128);
  local_78 = "";
  if (*(char **)(param_1 + 0x120) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0x120);
  }
                    /* try { // try from 00e09cc4 to 00e09ccb has its CatchHandler @ 00e0bb28 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "RequiredRemoteServer";
  local_70 = 0x14;
                    /* try { // try from 00e09ce4 to 00e09cef has its CatchHandler @ 00e0bb20 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_70 = *(undefined4 *)(param_1 + 0x138);
  local_78 = "";
  if (*(char **)(param_1 + 0x130) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0x130);
  }
                    /* try { // try from 00e09d38 to 00e09d3f has its CatchHandler @ 00e0bb0c */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "PreferredRegistrationExpires";
  local_70 = 0x1c;
                    /* try { // try from 00e09d58 to 00e09d63 has its CatchHandler @ 00e0bb04 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_70 = *(undefined4 *)(param_1 + 0x148);
  local_78 = "";
  if (*(char **)(param_1 + 0x140) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0x140);
  }
                    /* try { // try from 00e09dac to 00e09db3 has its CatchHandler @ 00e0baf0 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "PreferredSubscriptionExpires";
  local_70 = 0x1c;
                    /* try { // try from 00e09dcc to 00e09dd7 has its CatchHandler @ 00e0bae8 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1d0);
  local_78 = "RegistrationRefreshFactorInPercents";
  local_70 = 0x23;
                    /* try { // try from 00e09e20 to 00e09e33 has its CatchHandler @ 00e0bc0c */
  uVar4 = FUN_008ad5b4(lVar6,&local_78);
  FUN_0121e980(uVar4,uVar1);
  bVar2 = *(char *)(param_1 + 0x1d4) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e09e60 to 00e09e67 has its CatchHandler @ 00e0bae4 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "UseRegisterResponseContact";
  local_70 = 0x1a;
                    /* try { // try from 00e09e80 to 00e09e8b has its CatchHandler @ 00e0bad8 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1d5) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e09ed8 to 00e09edf has its CatchHandler @ 00e0bac4 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "UseGlobalContact";
  local_70 = 0x10;
                    /* try { // try from 00e09ef8 to 00e09f03 has its CatchHandler @ 00e0babc */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1d6) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e09f50 to 00e09f57 has its CatchHandler @ 00e0baa8 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "SendAuthenticationPreemptively";
  local_70 = 0x1e;
                    /* try { // try from 00e09f70 to 00e09f7b has its CatchHandler @ 00e0baa0 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1d7) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e09fc8 to 00e09fcf has its CatchHandler @ 00e0ba8c */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "UseStaleViaWhenUnregisteringStaleContact";
  local_70 = 0x28;
                    /* try { // try from 00e09fe8 to 00e09ff3 has its CatchHandler @ 00e0ba84 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1d8) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a040 to 00e0a047 has its CatchHandler @ 00e0ba70 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "UseContactHostPortInVia";
  local_70 = 0x17;
                    /* try { // try from 00e0a060 to 00e0a06b has its CatchHandler @ 00e0ba68 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1d9) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a0b8 to 00e0a0bf has its CatchHandler @ 00e0ba54 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnableSdesOverUnencryptedChannel";
  local_70 = 0x20;
                    /* try { // try from 00e0a0d8 to 00e0a0e3 has its CatchHandler @ 00e0ba4c */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1da) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a130 to 00e0a137 has its CatchHandler @ 00e0ba38 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnableToHeaderMismatch";
  local_70 = 0x16;
                    /* try { // try from 00e0a150 to 00e0a15b has its CatchHandler @ 00e0ba30 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1db) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a1a8 to 00e0a1af has its CatchHandler @ 00e0ba1c */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnableEarlySessionForIncomingCalls";
  local_70 = 0x22;
                    /* try { // try from 00e0a1c8 to 00e0a1d3 has its CatchHandler @ 00e0b854 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1dc) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a220 to 00e0a227 has its CatchHandler @ 00e0b840 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnableEarlySessionUpdates";
  local_70 = 0x19;
                    /* try { // try from 00e0a240 to 00e0a24b has its CatchHandler @ 00e0b800 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1dd) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a298 to 00e0a29f has its CatchHandler @ 00e0b7ec */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnableIncorrectLegacy2xxAckBehavior";
  local_70 = 0x23;
                    /* try { // try from 00e0a2b8 to 00e0a2c3 has its CatchHandler @ 00e0b7ac */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1de) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a310 to 00e0a317 has its CatchHandler @ 00e0b798 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnableRetryOnNetworkParametersChangeWhileInitiatingOutgoingCall";
  local_70 = 0x3f;
                    /* try { // try from 00e0a330 to 00e0a33b has its CatchHandler @ 00e0b758 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1df) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a388 to 00e0a38f has its CatchHandler @ 00e0b744 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnableDnsNaptrForInterdomainCalls";
  local_70 = 0x21;
                    /* try { // try from 00e0a3a8 to 00e0a3b3 has its CatchHandler @ 00e0b704 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1e0) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a400 to 00e0a407 has its CatchHandler @ 00e0b6f0 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnableBroadsoftRemoteControl";
  local_70 = 0x1c;
                    /* try { // try from 00e0a420 to 00e0a42b has its CatchHandler @ 00e0b6b0 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1e1) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a478 to 00e0a47f has its CatchHandler @ 00e0b69c */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnableChangingRemoteContactViaUpdateRequest";
  local_70 = 0x2b;
                    /* try { // try from 00e0a498 to 00e0a4a3 has its CatchHandler @ 00e0b65c */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1e2) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a4f0 to 00e0a4f7 has its CatchHandler @ 00e0b648 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "WaitForRegistrationBeforeOtherRequests";
  local_70 = 0x26;
                    /* try { // try from 00e0a510 to 00e0a51b has its CatchHandler @ 00e0b608 */
  lVar5 = FUN_008ad5b4(lVar6,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x1e3) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0a568 to 00e0a56f has its CatchHandler @ 00e0b5f4 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "HonorAllowHeader";
  local_70 = 0x10;
                    /* try { // try from 00e0a588 to 00e0a593 has its CatchHandler @ 00e0b5b4 */
  lVar6 = FUN_008ad5b4(lVar6,&local_78);
  lVar5 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar10 = (void *)(lVar5 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  lVar6 = param_2 + 0x10;
  local_b8 = "Capabilities";
  local_b0 = 0xc;
  uVar4 = FUN_0081a9b4(lVar6,&local_b8);
  FUN_0115f7f8(param_1 + 0x218,uVar4,0);
  local_c0 = 0x17;
  local_c8 = "AdditionalResponseCodes";
  uVar4 = FUN_0081a9b4(lVar6,&local_c8);
  FUN_00e0d6f0(param_1 + 0x228,uVar4);
  local_d0 = 5;
  local_d8 = "Cisco";
  uVar4 = FUN_0081a9b4(lVar6,&local_d8);
  FUN_00e0e268(param_1 + 0x248,uVar4);
  local_e0 = 0x15;
  local_e8 = "IpMultimediaSubsystem";
  lVar5 = FUN_0081a9b4(lVar6,&local_e8);
  local_70 = 0x13;
  local_78 = "ShortMessageService";
  uVar4 = FUN_0081a9b4(lVar5 + 0x10,&local_78);
  FUN_00e0e698(param_1 + 0x270,uVar4);
  local_f0 = 0xe;
  local_f8 = "TransportLayer";
  lVar8 = FUN_0081a9b4(lVar6,&local_f8);
  local_70 = *(undefined4 *)(param_1 + 0x18);
  lVar5 = lVar8 + 0x20;
  local_78 = "";
  if (*(char **)(param_1 + 0x10) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0x10);
  }
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "UserAgent";
  local_70 = 9;
                    /* try { // try from 00e0ac3c to 00e0ac47 has its CatchHandler @ 00e0b5a4 */
  lVar7 = FUN_008ad5b4(lVar5,&local_78);
  lVar9 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar4;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar10 = (void *)(lVar9 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
                    /* try { // try from 00e0ac88 to 00e0ac8f has its CatchHandler @ 00e0b584 */
  FUN_010a4efc(param_1 + 0x60,&local_88);
                    /* try { // try from 00e0ac90 to 00e0ac97 has its CatchHandler @ 00e0b580 */
  uVar4 = FUN_0121b69c(&local_88);
  local_78 = "LocalAddress";
  local_70 = 0xc;
                    /* try { // try from 00e0acb0 to 00e0acbb has its CatchHandler @ 00e0b54c */
  lVar7 = FUN_008ad5b4(lVar5,&local_78);
  lVar9 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar4;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar10 = (void *)(lVar9 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0xa9) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0ad0c to 00e0ad13 has its CatchHandler @ 00e0b540 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnableUdpMessagesFromUnknownAddresses";
  local_70 = 0x25;
                    /* try { // try from 00e0ad2c to 00e0ad37 has its CatchHandler @ 00e0b50c */
  lVar7 = FUN_008ad5b4(lVar5,&local_78);
  lVar9 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar4;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar10 = (void *)(lVar9 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0xab) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0ad84 to 00e0ad8b has its CatchHandler @ 00e0b500 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnableDnsAaaa";
  local_70 = 0xd;
                    /* try { // try from 00e0ada4 to 00e0adaf has its CatchHandler @ 00e0b4c8 */
  lVar5 = FUN_008ad5b4(lVar5,&local_78);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_88);
  lVar8 = lVar8 + 0x10;
  local_98 = "MessageFormat";
  local_90 = 0xd;
  lVar5 = FUN_0081a9b4(lVar8,&local_98);
  local_80 = CONCAT44(local_80._4_4_,0x18);
  local_88 = "IsUserUnreservedOverride";
  lVar5 = FUN_0081a9b4(lVar5 + 0x10,&local_88);
  bVar2 = *(char *)(param_1 + 8) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "Hash";
  local_70 = 4;
                    /* try { // try from 00e0af24 to 00e0af2f has its CatchHandler @ 00e0b4b8 */
  lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_78);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_a0 = 4;
  local_a8 = &DAT_0027cca6;
  lVar5 = FUN_0081a9b4(lVar8,&local_a8);
  local_88 = (char *)((long)&local_80 + 4);
  local_80 = 0;
                    /* try { // try from 00e0afc0 to 00e0afc7 has its CatchHandler @ 00e0b4a4 */
  FUN_010a4efc(param_1 + 0x20,&local_88);
                    /* try { // try from 00e0afc8 to 00e0afcf has its CatchHandler @ 00e0b4a0 */
  uVar4 = FUN_0121b69c(&local_88);
  local_70 = 0xd;
  local_78 = "ServerAddress";
                    /* try { // try from 00e0afec to 00e0aff7 has its CatchHandler @ 00e0b470 */
  lVar7 = FUN_008ad5b4(lVar5 + 0x20,&local_78);
  lVar9 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar4;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar10 = (void *)(lVar9 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  bVar2 = *(char *)(param_1 + 0x58) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
                    /* try { // try from 00e0b044 to 00e0b04b has its CatchHandler @ 00e0b464 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "IgnoreSymmetricNat";
  local_70 = 0x12;
                    /* try { // try from 00e0b064 to 00e0b06f has its CatchHandler @ 00e0b42c */
  lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_78);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_88);
  local_70 = 3;
  local_78 = "Tls";
  uVar4 = FUN_0081a9b4(lVar8,&local_78);
  if (*(long *)(param_1 + 0x98) != 0) {
    FUN_010ba3c4(*(long *)(param_1 + 0x98),uVar4);
  }
  local_100 = 0x10;
  local_108 = "PreferredContact";
  lVar5 = FUN_0081a9b4(lVar6,&local_108);
  local_70 = *(undefined4 *)(param_1 + 0x158);
  local_78 = "";
  if (*(char **)(param_1 + 0x150) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0x150);
  }
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "Host";
  local_70 = 4;
                    /* try { // try from 00e0b194 to 00e0b19f has its CatchHandler @ 00e0b424 */
  lVar8 = FUN_008ad5b4(lVar5 + 0x20,&local_78);
  lVar7 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar10 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_70 = *(undefined4 *)(param_1 + 0x168);
  local_78 = "";
  if (*(char **)(param_1 + 0x160) != (char *)0x0) {
    local_78 = *(char **)(param_1 + 0x160);
  }
                    /* try { // try from 00e0b1e8 to 00e0b1ef has its CatchHandler @ 00e0b418 */
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "Port";
  local_70 = 4;
                    /* try { // try from 00e0b208 to 00e0b213 has its CatchHandler @ 00e0b3e0 */
  lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_78);
  lVar8 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_110 = 0x11;
  local_118 = "RegistrationState";
  uVar4 = FUN_0081a9b4(lVar6,&local_118);
  FUN_00e08ed8(param_1 + 0x170,uVar4);
  local_120 = 0x1c;
  local_128 = "RemoteContactForIncomingCall";
  uVar4 = FUN_0081a9b4(lVar6,&local_128);
  FUN_00e0da14(param_1 + 0x1e4,uVar4);
  local_130 = 0x1c;
  local_138 = "RemoteContactForOutgoingCall";
  uVar4 = FUN_0081a9b4(lVar6,&local_138);
  FUN_00e0dbc0(param_1 + 0x1fc,uVar4);
  local_140 = 8;
  local_148 = "Presence";
  uVar4 = FUN_0081a9b4(lVar6,&local_148);
  FUN_00e0dd6c(param_1 + 0x214,uVar4);
  local_150 = 0x14;
  local_158 = "DigestAuthentication";
  uVar4 = FUN_0081a9b4(lVar6,&local_158);
  FUN_00e0dea0(param_1 + 0x298,uVar4);
  local_160 = 5;
  local_168 = "Allow";
  uVar4 = FUN_0081a9b4(lVar6,&local_168);
  FUN_00e0e0ec(param_1 + 0x2a0,uVar4);
  return param_2;
}

