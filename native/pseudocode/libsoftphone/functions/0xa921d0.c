// rea decompile_all
// name: FUN_00a921d0
// address: 0xa921d0
// body: available
// range: 0xa921d0-0xa92953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a921d0(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  void *pvVar5;
  undefined4 *puVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  long *plVar21;
  undefined8 uVar22;
  undefined4 *puVar23;
  undefined8 uVar24;
  long *local_140;
  void *local_138;
  undefined4 local_130 [2];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [40];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  byte *local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined1 uStack_aa;
  byte **local_a8;
  undefined1 auStack_a0 [8];
  void *local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined8 uStack_68;
  
  if (*(long *)(param_1 + 0x3d0) != 0) {
    FUN_00e8d8ec();
    FUN_00e8eadc(*(undefined8 *)(param_1 + 0x3d0));
    plVar21 = *(long **)(param_1 + 0x3d8);
    *(undefined8 *)(param_1 + 0x3d8) = 0;
    *(undefined8 *)(param_1 + 0x3d0) = 0;
    if ((plVar21 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,plVar21 + 1), iVar8 == 1)) {
                    /* try { // try from 00a92234 to 00a9223b has its CatchHandler @ 00a92954 */
      (**(code **)(*plVar21 + 0x10))(plVar21);
      iVar8 = FUN_013a0a00(0xffffffff,(long)plVar21 + 0xc);
      if (iVar8 == 1) {
        (**(code **)(*plVar21 + 8))(plVar21);
      }
    }
  }
  uVar22 = *(undefined8 *)(param_1 + 0x308);
  FUN_009f8cb0(&local_98,uVar22);
                    /* try { // try from 00a92278 to 00a92283 has its CatchHandler @ 00a92ac4 */
  FUN_0121cbc8(local_98,param_1 + 0x3c0,0,0x7fffffff);
  if (*(int *)((long)local_98 + 0x58) != 0) {
    local_d0 = (byte *)((long)&local_c8 + 4);
    local_c0 = 0;
    uStack_ac = 0;
    local_c8 = (long *)0x0;
    local_a8 = (byte **)(auStack_a0 + 4);
    local_80 = (undefined4 *)((long)&local_78 + 4);
    auStack_a0 = (undefined1  [8])0x0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    local_78 = 0;
    local_90 = (char *)CONCAT62(local_90._2_6_,0x100);
                    /* try { // try from 00a922dc to 00a922ef has its CatchHandler @ 00a9298c */
    FUN_00e0cd90((long)local_98 + 0x50,0,&local_d0,&local_80,&local_90);
    pvVar5 = local_98;
    local_70 = (undefined4 *)&DAT_002a81b2;
    uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 00a92308 to 00a92327 has its CatchHandler @ 00a92a68 */
    uVar9 = FUN_0121cc9c(&local_80,&local_70);
    FUN_0121c350(auStack_e0,uVar9,0,0x7fffffff);
                    /* try { // try from 00a92330 to 00a92343 has its CatchHandler @ 00a9297c */
    FUN_00e0c514((long)pvVar5 + 0x50,0,&local_d0,auStack_e0,(ulong)local_90 & 0xffff);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_a8);
    FUN_0121c4d4(&local_d0);
  }
                    /* try { // try from 00a92364 to 00a9236f has its CatchHandler @ 00a92a64 */
  FUN_009f54ac(&local_d0,uVar22);
  if ((uint)local_c8 == 3) {
    pbVar18 = (byte *)&DAT_002bc31a;
    if (local_d0 != (byte *)0x0) {
      pbVar18 = local_d0;
    }
    bVar7 = *(short *)pbVar18 == 0x6c74 && pbVar18[2] == 0x73;
  }
  else {
    bVar7 = false;
  }
  *(bool *)((long)local_98 + 0x239) = bVar7;
  FUN_0121c4d4(&local_d0);
                    /* try { // try from 00a923cc to 00a923d3 has its CatchHandler @ 00a92ac4 */
  pvVar10 = operator_new(0x410);
  pvVar5 = local_98;
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x118);
                    /* try { // try from 00a923e4 to 00a923ef has its CatchHandler @ 00a92a5c */
  FUN_009f54ac(&local_d0,uVar22);
  if ((uint)local_c8 == 3) {
    pbVar18 = (byte *)&DAT_002bc31a;
    if (local_d0 != (byte *)0x0) {
      pbVar18 = local_d0;
    }
    uVar24 = 2;
    if (*(short *)pbVar18 == 0x6c74 && pbVar18[2] == 0x73) {
      uVar24 = 3;
    }
  }
  else {
    uVar24 = 2;
  }
                    /* try { // try from 00a92438 to 00a92443 has its CatchHandler @ 00a92a4c */
  FUN_009f51e4(auStack_118,uVar22);
                    /* try { // try from 00a92444 to 00a92457 has its CatchHandler @ 00a92a90 */
  uVar11 = FUN_009feb50(uVar22);
  uVar12 = FUN_009feb88(uVar22);
  local_70 = (undefined4 *)((long)&uStack_68 + 4);
  uStack_68 = 0;
                    /* try { // try from 00a92470 to 00a9248b has its CatchHandler @ 00a92a38 */
  FUN_00e8c720(pvVar10,uVar9,(long)pvVar5 + 0x68,uVar24,auStack_118,param_1 + 0x3b0,uVar11,uVar12,
               &local_70);
                    /* try { // try from 00a9248c to 00a92493 has its CatchHandler @ 00a92a1c */
  puVar13 = operator_new(0x18);
  plVar21 = *(long **)(param_1 + 0x3d8);
  puVar13[2] = pvVar10;
  *(void **)(param_1 + 0x3d0) = pvVar10;
  *puVar13 = &PTR_FUN_013d5990;
  puVar13[1] = 0x100000001;
  *(undefined8 **)(param_1 + 0x3d8) = puVar13;
  if ((plVar21 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,plVar21 + 1), iVar8 == 1)) {
                    /* try { // try from 00a924d8 to 00a924df has its CatchHandler @ 00a92960 */
    (**(code **)(*plVar21 + 0x10))(plVar21);
    iVar8 = FUN_013a0a00(0xffffffff,(long)plVar21 + 0xc);
    if (iVar8 == 1) {
      (**(code **)(*plVar21 + 8))(plVar21);
    }
  }
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&local_d0);
  local_130[0] = *(undefined4 *)(*(long *)(param_1 + 0x3d0) + 0x208);
                    /* try { // try from 00a92534 to 00a9253f has its CatchHandler @ 00a92a18 */
  FUN_00e946b8(auStack_128,local_130);
                    /* try { // try from 00a92540 to 00a9254b has its CatchHandler @ 00a92a14 */
  FUN_009f51e4(&local_d0,uVar22);
  local_88 = 0x5a;
  local_90 = 
  "AgentForPush::resetSipisTransport - after constructor, transport in state: %{}, addr: %{}\n";
                    /* try { // try from 00a92560 to 00a92573 has its CatchHandler @ 00a92a0c */
  FUN_00a95910(&local_80,&local_90,auStack_128,&local_d0);
  local_70 = &DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    local_70 = local_80;
  }
  uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)local_78);
                    /* try { // try from 00a9258c to 00a92593 has its CatchHandler @ 00a92a08 */
  FUN_00c30fe4(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_a8);
  FUN_0121c4d4(&local_d0);
  local_d0 = *(byte **)(param_1 + 0x3d0);
  local_c8 = *(long **)(param_1 + 0x3d8);
  uVar22 = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x6b8);
  if (local_c8 != (long *)0x0) {
    FUN_013a0a00(1,local_c8 + 1);
  }
  local_138 = local_98;
  local_70 = (undefined4 *)((long)&uStack_68 + 4);
  local_98 = (void *)0x0;
  uStack_68 = 0;
                    /* try { // try from 00a925ec to 00a92603 has its CatchHandler @ 00a929e8 */
  FUN_00e85c64(&local_80,uVar22,&local_d0,&local_138,&local_70);
  puVar6 = local_80;
  local_80 = (undefined4 *)0x0;
  puVar23 = *(undefined4 **)(param_1 + 0x3e0);
  *(undefined4 **)(param_1 + 0x3e0) = puVar6;
  if ((puVar23 != puVar6) && (puVar23 != (undefined4 *)0x0)) {
    FUN_00e80df4(puVar23);
    operator_delete(puVar23);
    puVar6 = local_80;
    if (local_80 != (undefined4 *)0x0) {
      FUN_00e80df4(local_80);
      operator_delete(puVar6);
    }
  }
  local_80 = (undefined4 *)0xffffffffffffffff;
  FUN_0121c4d4(&local_70);
  pvVar5 = local_138;
  if (local_138 != (void *)0x0) {
    FUN_00a01a80(local_138);
    operator_delete(pvVar5);
  }
  plVar21 = local_c8;
  local_138 = (void *)0xffffffffffffffff;
  if ((local_c8 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,local_c8 + 1), iVar8 == 1)) {
                    /* try { // try from 00a92698 to 00a9269f has its CatchHandler @ 00a9295c */
    (**(code **)(*plVar21 + 0x10))(plVar21);
    iVar8 = FUN_013a0a00(0xffffffff,(long)plVar21 + 0xc);
    if (iVar8 == 1) {
      (**(code **)(*plVar21 + 8))(plVar21);
    }
  }
  if (*(long *)(param_1 + 0x3e0) == 0) {
    local_c8 = (long *)CONCAT44(local_c8._4_4_,0x3a);
    local_d0 = (byte *)0x290fdb;
    FUN_00c30fe4(&local_d0);
  }
  else {
                    /* try { // try from 00a926d0 to 00a926ff has its CatchHandler @ 00a92ac4 */
    FUN_00ac8604(param_1 + 0x358);
    FUN_00ac82d8(param_1 + 0x358);
  }
  local_d0 = *(byte **)(param_1 + 0x408);
  local_c8 = *(long **)(param_1 + 0x410);
  uVar22 = *(undefined8 *)(param_1 + 0x3e0);
  if (local_c8 != (long *)0x0) {
    FUN_013a0a00(1,local_c8 + 1);
  }
                    /* try { // try from 00a92720 to 00a9272b has its CatchHandler @ 00a929d8 */
  FUN_00e81b28(uVar22,&local_d0);
  plVar21 = local_c8;
  if ((local_c8 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,local_c8 + 1), iVar8 == 1)) {
                    /* try { // try from 00a92750 to 00a92757 has its CatchHandler @ 00a92958 */
    (**(code **)(*plVar21 + 0x10))(plVar21);
    iVar8 = FUN_013a0a00(0xffffffff,(long)plVar21 + 0xc);
    if (iVar8 == 1) {
      (**(code **)(*plVar21 + 8))(plVar21);
    }
  }
  FUN_0109b820(&local_70);
  lVar15 = uStack_68;
  puVar6 = local_70;
  uStack_ac = 0;
  uStack_aa = 0;
  uStack_b0 = 0;
  local_d0 = &DAT_013d5910;
  local_a8 = &local_d0;
  local_c0 = 0xa939a8;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  local_c8 = (long *)param_1;
                    /* try { // try from 00a927b4 to 00a927bb has its CatchHandler @ 00a929b8 */
  plVar21 = operator_new(0x48);
  *plVar21 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar21 + 1);
  plVar21[8] = 0;
  *plVar21 = (long)&PTR_LAB_013ccaa8;
  plVar21[4] = 0;
  plVar21[3] = 0;
  plVar21[6] = 0;
  plVar21[5] = 0;
  *(undefined8 *)((long)plVar21 + 0x37) = 0;
  if (local_a8 != (byte **)0x0) {
                    /* try { // try from 00a92808 to 00a9280b has its CatchHandler @ 00a92964 */
    lVar14 = (**(code **)(*local_a8 + 0x10))();
    plVar21[8] = lVar14;
  }
  uVar22 = *(undefined8 *)(param_1 + 0x3d0);
  plVar21[2] = lVar15;
  plVar21[1] = (long)puVar6;
                    /* try { // try from 00a92820 to 00a92827 has its CatchHandler @ 00a92990 */
  local_140 = plVar21;
  FUN_00e8d8a4(uVar22,&local_140);
  if (local_140 != (long *)0x0) {
    (**(code **)(*local_140 + 8))();
  }
  lVar15 = *(long *)(*(long *)(param_1 + 0x38) + 0x130);
  local_140 = (long *)0xffffffffffffffff;
                    /* try { // try from 00a92858 to 00a9291b has its CatchHandler @ 00a92a8c */
  (**(code **)(*(long *)(lVar15 + 0x380) + 0x18))(&local_d0,lVar15 + 0x380);
  uVar16 = (uint)local_c8;
  if (1 < (int)(uint)local_c8) {
    uVar16 = 2;
  }
  uVar17 = (ulong)uVar16;
  if (uVar16 == 0) {
LAB_00a928ec:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)local_c8) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)local_c8 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00a92900;
  }
  else {
    pbVar18 = local_d0;
    pbVar19 = &DAT_00278081;
    do {
      uVar17 = uVar17 - 1;
      bVar3 = *pbVar18;
      bVar4 = *pbVar19;
      uVar16 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar16 = (uint)bVar3;
      }
      uVar20 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar20 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar20 <= uVar16) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar16 != uVar20) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') break;
      pbVar18 = pbVar18 + 1;
      pbVar19 = pbVar19 + 1;
    } while (uVar17 != 0);
    if (*pcVar2 == '\0') goto LAB_00a928ec;
LAB_00a92900:
    if (((uint)local_c8 != 1) || (*local_d0 != 0x31)) goto LAB_00a9291c;
  }
  FUN_00e81b80(*(undefined8 *)(param_1 + 0x3e0));
LAB_00a9291c:
  pvVar5 = local_98;
  if (local_98 != (void *)0x0) {
    FUN_00a01a80(local_98);
    operator_delete(pvVar5);
  }
  return;
}

