// rea decompile_all
// name: FUN_00bd4554
// address: 0xbd4554
// body: available
// range: 0xbd4554-0xbd4c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd4554(long param_1)

{
  long *plVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *puVar13;
  ulong uVar14;
  void *pvVar15;
  undefined4 uVar16;
  uint5 uVar17;
  undefined8 in_d3;
  ulong uVar18;
  undefined4 uVar19;
  uint5 uVar20;
  undefined8 in_d4;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  undefined1 *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  char *local_130;
  undefined4 local_128;
  undefined1 auStack_120 [24];
  char *local_108;
  undefined4 local_100;
  undefined4 *local_a0;
  int local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  int local_78;
  undefined4 *local_70;
  int local_68;
  undefined1 local_64 [4];
  char *local_60;
  undefined4 local_58;
  char local_54 [4];
  ulong local_50;
  int local_48;
  long local_28;
  
  local_60 = local_54;
  local_70 = (undefined4 *)local_64;
  plVar1 = (long *)(param_1 + 0x10);
  local_58 = 0;
  local_54[0] = '\0';
  local_68 = 0;
  local_64[0] = 0;
  local_108 = "usernameForSipis";
  local_100 = 0x10;
                    /* try { // try from 00bd45b0 to 00bd45d3 has its CatchHandler @ 00bd4d34 */
  uVar5 = FUN_0122bc3c(plVar1,&local_108,0xffffffff);
  if (((int)uVar5 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  if (*(int *)(*(long *)(lVar7 + 8) + -4) == 0) {
    local_100 = 8;
    local_108 = "username";
                    /* try { // try from 00bd4628 to 00bd464b has its CatchHandler @ 00bd4c44 */
    uVar5 = FUN_0122bc3c(plVar1,&local_108,0xffffffff);
    if (((int)uVar5 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
  }
  else {
    local_108 = "usernameForSipis";
    local_100 = 0x10;
                    /* try { // try from 00bd45ec to 00bd460f has its CatchHandler @ 00bd4d14 */
    uVar5 = FUN_0122bc3c(plVar1,&local_108,0xffffffff);
    if (((int)uVar5 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
  }
  local_100 = 0x10;
  local_108 = "passwordForSipis";
                    /* try { // try from 00bd4664 to 00bd4687 has its CatchHandler @ 00bd4d30 */
  uVar5 = FUN_0122bc3c(plVar1,&local_108,0xffffffff);
  if (((int)uVar5 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  if (*(int *)(*(long *)(lVar8 + 8) + -4) == 0) {
    local_100 = 8;
    local_108 = "password";
                    /* try { // try from 00bd46dc to 00bd46ff has its CatchHandler @ 00bd4c40 */
    uVar5 = FUN_0122bc3c(plVar1,&local_108,0xffffffff);
    if (((int)uVar5 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar8 == 0)) {
      lVar8 = FUN_0122c33c();
    }
  }
  else {
    local_108 = "passwordForSipis";
    local_100 = 0x10;
                    /* try { // try from 00bd46a0 to 00bd46c3 has its CatchHandler @ 00bd4d10 */
    uVar5 = FUN_0122bc3c(plVar1,&local_108,0xffffffff);
    if (((int)uVar5 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar8 == 0)) {
      lVar8 = FUN_0122c33c();
    }
  }
  pcVar9 = *(char **)(lVar7 + 8);
  local_108 = "";
  if (pcVar9 != (char *)0x0) {
    local_108 = pcVar9;
  }
  local_100 = *(undefined4 *)(pcVar9 + -4);
                    /* try { // try from 00bd4724 to 00bd488f has its CatchHandler @ 00bd4d3c */
  FUN_0121cc9c(&local_70,&local_108);
  lVar7 = (long)local_68;
  if (local_68 == 0) {
    local_78 = 0;
  }
  else {
    lVar11 = lVar7;
    if (local_68 - 1U < 3) {
LAB_00bd47fc:
      do {
        bVar4 = *(byte *)((long)local_70 + lVar11 + -1);
        lVar7 = lVar11 + -1;
        bVar3 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          bVar3 = bVar4;
        }
        *(byte *)((long)local_70 + lVar11 + -1) = bVar3;
        lVar11 = lVar7;
      } while ((int)lVar7 != 0);
    }
    else {
      uVar2 = (ulong)(local_68 - 1U) + 1;
      uVar12 = uVar2 & 0x1fffffffc;
      lVar11 = lVar7 - uVar12;
      puVar13 = (undefined1 *)((long)local_70 + lVar7 + -2);
      uVar14 = uVar12;
      do {
        uVar14 = uVar14 - 4;
        uVar16 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar13[1]);
        uVar17 = CONCAT14(*puVar13,uVar16);
        uVar18 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar17);
        uVar19 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar13[-1]);
        uVar20 = CONCAT14(puVar13[-2],uVar19);
        uVar21 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar20);
        uVar22 = (ulong)uVar17 & 0xff000000ff;
        uVar23 = (ulong)uVar20 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar18 ^ (uVar18 ^ (CONCAT44((int)(uVar18 >> 0x20),uVar16) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar22 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar22 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar21 ^ (uVar21 ^ (CONCAT44((int)(uVar21 >> 0x20),uVar19) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar23 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar23 - 0x41U < 0x1a)),4);
        *puVar13 = (char)in_d3;
        puVar13[-2] = (char)in_d4;
        puVar13[1] = (char)((ulong)in_d3 >> 0x20);
        puVar13[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar13 = puVar13 + -4;
      } while (uVar14 != 0);
      if (uVar2 != uVar12) goto LAB_00bd47fc;
    }
    local_78 = local_68;
  }
  local_80 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_80 = local_70;
  }
  FUN_0121d03c(&local_60,&local_80);
  FUN_0121d138(&local_60,0x3a,1);
  puVar10 = *(undefined4 **)(lVar8 + 8);
  local_90 = &DAT_002bc31a;
  if (puVar10 != (undefined4 *)0x0) {
    local_90 = puVar10;
  }
  local_88 = puVar10[-1];
  FUN_0121d03c(&local_60,&local_90);
  FUN_0121d138(&local_60,0x3a,1);
  local_100 = 4;
  local_108 = "host";
                    /* try { // try from 00bd48a4 to 00bd48eb has its CatchHandler @ 00bd4d38 */
  uVar5 = FUN_0122bc3c(plVar1,&local_108,0xffffffff);
  if (((int)uVar5 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  pcVar9 = *(char **)(lVar7 + 8);
  local_108 = "";
  if (pcVar9 != (char *)0x0) {
    local_108 = pcVar9;
  }
  local_100 = *(undefined4 *)(pcVar9 + -4);
  FUN_0121cc9c(&local_70,&local_108);
  lVar7 = (long)local_68;
  if (local_68 == 0) {
    local_98 = 0;
    goto LAB_00bd49ec;
  }
  lVar8 = lVar7;
  if (local_68 - 1U < 3) {
LAB_00bd49b8:
    do {
      bVar4 = *(byte *)((long)local_70 + lVar8 + -1);
      lVar7 = lVar8 + -1;
      bVar3 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        bVar3 = bVar4;
      }
      *(byte *)((long)local_70 + lVar8 + -1) = bVar3;
      lVar8 = lVar7;
    } while ((int)lVar7 != 0);
  }
  else {
    uVar2 = (ulong)(local_68 - 1U) + 1;
    uVar12 = uVar2 & 0x1fffffffc;
    lVar8 = lVar7 - uVar12;
    puVar13 = (undefined1 *)((long)local_70 + lVar7 + -2);
    uVar14 = uVar12;
    do {
      uVar14 = uVar14 - 4;
      uVar16 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar13[1]);
      uVar17 = CONCAT14(*puVar13,uVar16);
      uVar18 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar17);
      uVar19 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar13[-1]);
      uVar20 = CONCAT14(puVar13[-2],uVar19);
      uVar21 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar20);
      uVar22 = (ulong)uVar17 & 0xff000000ff;
      uVar23 = (ulong)uVar20 & 0xff000000ff;
      in_d3 = NEON_rev64(uVar18 ^ (uVar18 ^ (CONCAT44((int)(uVar18 >> 0x20),uVar16) | 0x2000000020))
                                  & CONCAT44(-(uint)((int)(uVar22 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar22 - 0x41U < 0x1a)),4);
      in_d4 = NEON_rev64(uVar21 ^ (uVar21 ^ (CONCAT44((int)(uVar21 >> 0x20),uVar19) | 0x2000000020))
                                  & CONCAT44(-(uint)((int)(uVar23 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar23 - 0x41U < 0x1a)),4);
      *puVar13 = (char)in_d3;
      puVar13[-2] = (char)in_d4;
      puVar13[1] = (char)((ulong)in_d3 >> 0x20);
      puVar13[-1] = (char)((ulong)in_d4 >> 0x20);
      puVar13 = puVar13 + -4;
    } while (uVar14 != 0);
    if (uVar2 != uVar12) goto LAB_00bd49b8;
  }
  local_98 = local_68;
LAB_00bd49ec:
  local_a0 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_a0 = local_70;
  }
                    /* try { // try from 00bd49fc to 00bd4a07 has its CatchHandler @ 00bd4d3c */
  FUN_0121d03c(&local_60,&local_a0);
  FUN_0108be20(&local_108);
  local_160 = local_60;
  local_158 = local_58;
  FUN_0108bf14(&local_108,&local_160);
  FUN_0108d0a8(auStack_120,&local_108);
                    /* try { // try from 00bd4a38 to 00bd4a4b has its CatchHandler @ 00bd4d08 */
  FUN_0070ea6c(&local_160,auStack_120,1);
  local_50 = (ulong)&local_160 | 4;
  local_48 = (int)local_160 + -1;
                    /* try { // try from 00bd4a60 to 00bd4a6b has its CatchHandler @ 00bd4d00 */
  FUN_0121c414(&local_130,&local_50);
  local_158 = 0xf;
  local_160 = "taglessSelector";
                    /* try { // try from 00bd4a80 to 00bd4aa3 has its CatchHandler @ 00bd4d18 */
  uVar5 = FUN_0122bc3c(plVar1,&local_160,0xffffffff);
  if (((int)uVar5 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  if ((*(int *)(*(char **)(lVar7 + 8) + -4) != 1) || (**(char **)(lVar7 + 8) != '1')) {
    local_168 = 1;
    local_170 = &DAT_002c6263;
                    /* try { // try from 00bd4ad4 to 00bd4adf has its CatchHandler @ 00bd4c5c */
    FUN_0121d03c(&local_130,&local_170);
                    /* try { // try from 00bd4ae0 to 00bd4ae7 has its CatchHandler @ 00bd4c58 */
    FUN_00bb842c(&local_160);
    local_180 = "";
    if (local_160 != (char *)0x0) {
      local_180 = local_160;
    }
    local_178 = local_158;
                    /* try { // try from 00bd4b00 to 00bd4b0b has its CatchHandler @ 00bd4c48 */
    FUN_0121d03c(&local_130,&local_180);
    FUN_0121c4d4(&local_160);
  }
  local_158 = 8;
  local_160 = "selector";
                    /* try { // try from 00bd4b28 to 00bd4b2f has its CatchHandler @ 00bd4cfc */
  local_50 = FUN_0121b4a8(&local_160);
  local_160 = "";
  if (local_130 != (char *)0x0) {
    local_160 = local_130;
  }
  local_158 = local_128;
                    /* try { // try from 00bd4b4c to 00bd4b53 has its CatchHandler @ 00bd4cc8 */
  local_28 = FUN_0121b4a8(&local_160);
                    /* try { // try from 00bd4b58 to 00bd4b5f has its CatchHandler @ 00bd4c94 */
  FUN_008fa218(&local_160);
  local_188 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd4b6c to 00bd4b83 has its CatchHandler @ 00bd4c60 */
  FUN_009994dc(param_1,&local_50,&local_28,&local_160,&local_188);
  if (*(int *)(local_160 + -4) != 0) {
    pcVar9 = local_160 + -8;
    iVar6 = FUN_013a0a00(0xffffffff,pcVar9);
    if (iVar6 == 1) {
      operator_delete__(pcVar9);
    }
  }
  if (*(int *)(local_28 + -4) != 0) {
    pvVar15 = (void *)(local_28 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar15);
    if (iVar6 == 1) {
      operator_delete__(pvVar15);
    }
  }
  if (*(int *)(local_50 - 4) != 0) {
    pvVar15 = (void *)(local_50 - 8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar15);
    if (iVar6 == 1) {
      operator_delete__(pvVar15);
    }
  }
  FUN_0121c4d4(&local_130);
  FUN_0108be68(&local_108);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_60);
  return;
}

