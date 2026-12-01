// rea decompile_all
// name: cz::acrobits::forms::activity::AccountActivity::extProvRequest
// address: 0x7fedd8
// body: available
// range: 0x7fedd8-0x7ff52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::forms::activity::AccountActivity::extProvRequest(cz::acrobits::libsoftphone::account::AccountXml
   const&) */

byte __thiscall
cz::acrobits::forms::activity::AccountActivity::extProvRequest
          (AccountActivity *this,AccountXml *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined **ppuVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined *puVar14;
  undefined **local_1f0;
  undefined ***pppuStack_1e8;
  code *local_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  undefined3 uStack_1cc;
  undefined ***local_1c8;
  undefined8 local_1c0;
  undefined **local_1b8;
  undefined ***local_1b0;
  code *local_1a8;
  undefined **local_1a0;
  undefined8 local_198;
  undefined ***local_190;
  long local_188;
  undefined **local_180;
  long local_178;
  uint *local_150;
  undefined4 local_148;
  uint uStack_144;
  undefined1 auStack_140 [8];
  long local_138;
  undefined1 auStack_120 [16];
  uint *local_110;
  undefined4 local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined4 *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d4 [4];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  long local_c0;
  undefined8 local_b8;
  undefined **local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *local_38;
  
  lVar6 = FUN_012a1534(param_1);
  local_e0 = "extProvUrl";
  local_d8 = 10;
  uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_e0,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  piVar10 = *(int **)(lVar6 + 8);
  if ((piVar10[-1] < 6) || (*piVar10 != 0x3a61756c || (short)piVar10[1] != 0x2f2f)) {
    FUN_007ff764(&local_e0,this + 8);
    if ((*(char **)(local_c4 + *(long *)(local_e0 + -0x18) + -4) == (char *)0x0) ||
       (**(char **)(local_c4 + *(long *)(local_e0 + -0x18) + -4) != '\0')) {
                    /* try { // try from 007feea4 to 007feeb3 has its CatchHandler @ 007ff68c */
      FUN_006522f0(&local_150,&DAT_0144be68);
      local_178 = local_138;
      local_190 = (undefined ***)&DAT_013a97e0;
      if (local_138 != 0) {
        *(int *)(local_138 + 4) = *(int *)(local_138 + 4) + 1;
      }
      local_150 = (uint *)&DAT_013a97e0;
      local_180 = &PTR_FUN_013a97c0;
      FUN_0126cb58(auStack_140);
                    /* try { // try from 007fef00 to 007fef1b has its CatchHandler @ 007ff688 */
      FUN_012a0ee8(&local_1b8,&PTR_PTR_013c0c38,0);
      local_1b8 = &PTR_LAB_013c0bf8;
      local_190 = (undefined ***)&PTR_LAB_013c0c20;
                    /* try { // try from 007fef34 to 007fef4f has its CatchHandler @ 007ff6cc */
      FUN_012a0ff0(&local_e0,&local_1b8);
      FUN_008021a8(this + 8,&local_e0);
      local_190 = (undefined ***)&DAT_013a97e0;
      FUN_0126cb58(&local_180);
    }
    uVar13 = *(undefined8 *)(DAT_014693a0 + 0x118);
                    /* try { // try from 007fef74 to 007fef8f has its CatchHandler @ 007ff6e4 */
    uVar7 = FUN_012a1534(param_1);
    FUN_00802298(&local_1c0,uVar7,this,uVar13,uVar7);
                    /* try { // try from 007fef94 to 007fefa3 has its CatchHandler @ 007ff6bc */
    FUN_012a1420(&local_e0,local_1c0,&LAB_00802618);
    local_1c0 = 0xffffffffffffffff;
                    /* try { // try from 007fefac to 007fefbf has its CatchHandler @ 007ff6e4 */
    lVar6 = FUN_012a15a4(&local_e0);
    pppuStack_1e8 = (undefined ***)FUN_012a15a4(&local_e0);
    local_1c8 = &local_1f0;
    uStack_1cc = 0;
    local_190 = &local_1b8;
    uStack_1d0 = 0;
    local_1e0 = ExtProvAgent::Data::onRequestComplete;
    uStack_1d8 = 0;
    local_198 = (ulong)local_198._7_1_ << 0x38;
    local_1a8 = ExtProvAgent::Data::onRequestComplete;
    local_1a0 = (undefined **)0x0;
    local_1f0 = &PTR_LAB_013c0f10;
    local_1b8 = &PTR_LAB_013c0f10;
                    /* try { // try from 007ff010 to 007ff027 has its CatchHandler @ 007ff6a4 */
    local_1b0 = pppuStack_1e8;
    bVar3 = (**(code **)(*(long *)(lVar6 + 0x28) + 0x18))((long *)(lVar6 + 0x28),&local_1b8,0,0,0);
    if (local_190 != (undefined ***)0x0) {
                    /* try { // try from 007ff03c to 007ff043 has its CatchHandler @ 007ff684 */
      (*(code *)(*local_190)[3])(local_190,&local_1b8);
    }
    if (local_1c8 != (undefined ***)0x0) {
                    /* try { // try from 007ff054 to 007ff05b has its CatchHandler @ 007ff680 */
      (*(code *)(*local_1c8)[3])(local_1c8,&local_1f0);
      local_1c8 = (undefined ***)0x0;
    }
    local_b8 = &DAT_013a97e0;
    FUN_0126cb58(&local_a8);
  }
  else {
    local_d8 = 0;
    local_e0 = local_d4;
    local_d4[0] = '\0';
    local_c8 = 0;
    local_c4[0] = 0;
    local_d0 = local_c4;
    local_b8 = (undefined8 *)((ulong)local_b8._5_3_ << 0x28);
    local_c0 = (long)&local_b8 + 4;
    local_a8 = 0;
    local_a4[0] = 0;
    local_b0 = (undefined **)local_a4;
    local_98 = 0;
    local_94[0] = 0;
    local_a0 = local_94;
    local_88 = 0;
    local_84[0] = 0;
    local_90 = local_84;
    local_78 = 0;
    local_74[0] = 0;
    local_80 = local_74;
    local_70 = local_64;
    local_68 = 0;
    local_64[0] = 0;
                    /* try { // try from 007ff120 to 007ff187 has its CatchHandler @ 007ff690 */
    lVar6 = FUN_012a1534(param_1);
    local_1b8 = (undefined **)0x2b070f;
    local_1b0 = (undefined ***)CONCAT44(local_1b0._4_4_,10);
    uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_1b8,0xffffffff);
    if (((int)uVar4 < 0) ||
       (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    puVar11 = *(undefined4 **)(lVar6 + 8);
    local_f0 = &DAT_002bc31a;
    if (puVar11 != (undefined4 *)0x0) {
      local_f0 = puVar11;
    }
    local_e8 = puVar11[-1];
    FUN_01224320(&local_e0,&local_f0);
    local_100 = local_f4;
    local_f8 = 0;
    local_f4[0] = 0;
    local_1b8 = (undefined **)0x2c8d58;
    local_1b0._0_4_ = 8;
                    /* try { // try from 007ff1b0 to 007ff1bb has its CatchHandler @ 007ff670 */
    FUN_0121c414(auStack_120,&local_1b8);
    local_1b8 = (undefined **)&DAT_002bc31a;
    if (local_b0 != (undefined **)0x0) {
      local_1b8 = local_b0;
    }
    local_1b0 = (undefined ***)CONCAT44(local_1b0._4_4_,local_a8);
                    /* try { // try from 007ff1d4 to 007ff1df has its CatchHandler @ 007ff660 */
    FUN_0121d03c(auStack_120,&local_1b8);
    local_150 = &uStack_144;
    local_148 = 0;
    uStack_144 = uStack_144 & 0xffffff00;
    FUN_0121c688(&local_150,auStack_120);
    local_110 = &DAT_002bc31a;
    if (local_150 != (uint *)0x0) {
      local_110 = local_150;
    }
    local_108 = local_148;
                    /* try { // try from 007ff218 to 007ff223 has its CatchHandler @ 007ff650 */
    uVar8 = FUN_00c5b7a8(&local_110,&local_100);
    FUN_0121c4d4(&local_150);
    FUN_0121c4d4(auStack_120);
    if ((uVar8 & 1) == 0) {
      bVar3 = false;
    }
    else {
                    /* try { // try from 007ff23c to 007ff243 has its CatchHandler @ 007ff64c */
      uVar7 = FUN_012a1534(param_1);
      local_150 = (uint *)0x2b63ac;
      local_148 = 7;
                    /* try { // try from 007ff25c to 007ff263 has its CatchHandler @ 007ff648 */
      local_60 = (undefined *)FUN_0121b4a8(&local_150);
      uStack_58 = 0;
                    /* try { // try from 007ff26c to 007ff27b has its CatchHandler @ 007ff614 */
      FUN_00998540(&local_1b8,uVar7,&local_60);
                    /* try { // try from 007ff27c to 007ff28b has its CatchHandler @ 007ff604 */
      FUN_00997abc(&local_38,&local_100,&local_1b8);
      FUN_0122c6f4(&local_1b8);
      if (*(int *)(local_60 + -4) != 0) {
        puVar14 = local_60 + -8;
        iVar5 = FUN_013a0a00(0xffffffff,puVar14);
        if (iVar5 == 1) {
          operator_delete__(puVar14);
        }
      }
      pvVar2 = local_38;
      if (local_38 != (void *)0x0) {
                    /* try { // try from 007ff2c8 to 007ff2cf has its CatchHandler @ 007ff5fc */
        uVar7 = FUN_012a1534(param_1);
        local_1b8 = (undefined **)0x2b63ac;
        local_1b0 = (undefined ***)CONCAT44(local_1b0._4_4_,7);
                    /* try { // try from 007ff2e0 to 007ff2e7 has its CatchHandler @ 007ff5f4 */
        local_60 = (undefined *)FUN_0121b4a8(&local_1b8);
        uStack_58 = 0;
                    /* try { // try from 007ff2f0 to 007ff2ff has its CatchHandler @ 007ff5c0 */
        FUN_00998540(&local_150,uVar7,&local_60);
        if (*(int *)(local_60 + -4) != 0) {
          puVar14 = local_60 + -8;
          iVar5 = FUN_013a0a00(0xffffffff,puVar14);
          if (iVar5 == 1) {
            operator_delete__(puVar14);
          }
        }
                    /* try { // try from 007ff330 to 007ff33f has its CatchHandler @ 007ff5a8 */
        FUN_009d3250(&local_150,local_38,0,0);
        local_198 = *(long *)(this + *(long *)(*(long *)this + -0x18) + 8);
        local_188 = *(long *)(this + *(long *)(*(long *)this + -0x18) + 0x18);
        if (local_188 != 0) {
          *(int *)(local_188 + 4) = *(int *)(local_188 + 4) + 1;
        }
        local_1b0 = &local_1a0;
        local_190 = (undefined ***)&PTR_FUN_013a97c0;
        local_1b8 = &PTR_LAB_013c0c78;
        local_1a8 = (code *)&DAT_0144bf98;
        local_1a0 = &PTR_LAB_013c0ca0;
                    /* try { // try from 007ff3a8 to 007ff3b3 has its CatchHandler @ 007ff584 */
        FUN_0122c3d4(&local_180,&local_150);
        FUN_0109b820(&local_60);
        puVar1 = local_60;
        puVar14 = (undefined *)CONCAT44(uStack_54,uStack_58);
                    /* try { // try from 007ff3c4 to 007ff3cb has its CatchHandler @ 007ff574 */
        ppuVar9 = operator_new(0x80);
        *ppuVar9 = (undefined *)&PTR_LAB_013b4b08;
        FUN_0109b820(ppuVar9 + 1);
        *ppuVar9 = (undefined *)&PTR_LAB_013c0e98;
        puVar12 = *(undefined **)((long)&local_1a0 + (long)local_1b8[-3]);
        ppuVar9[7] = *(undefined **)((long)&local_1b0 + (long)local_1b8[-3]);
        ppuVar9[9] = puVar12;
        if (puVar12 != (undefined *)0x0) {
          *(int *)(puVar12 + 4) = *(int *)(puVar12 + 4) + 1;
        }
        ppuVar9[6] = (undefined *)&PTR_LAB_013c0ca0;
        ppuVar9[8] = (undefined *)&PTR_FUN_013a97c0;
        ppuVar9[3] = (undefined *)&PTR_LAB_013c0c78;
        ppuVar9[4] = (undefined *)(ppuVar9 + 6);
        ppuVar9[5] = (undefined *)&DAT_0144bf98;
                    /* try { // try from 007ff448 to 007ff44f has its CatchHandler @ 007ff54c */
        FUN_0122c3d4(ppuVar9 + 10,&local_180);
        ppuVar9[2] = puVar14;
        ppuVar9[1] = puVar1;
        FUN_0122c6f4(&local_180);
        local_1a0 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_190);
                    /* try { // try from 007ff480 to 007ff497 has its CatchHandler @ 007ff52c */
        local_1b8 = ppuVar9;
        FUN_0130ac14(&local_1b8,0,0,0,0);
        if (local_1b8 != (undefined **)0x0) {
          (**(code **)(*local_1b8 + 8))();
        }
        FUN_0122c6f4(&local_150);
        if (local_38 != (void *)0x0) {
          FUN_0122c6f4(local_38);
          operator_delete(local_38);
        }
      }
      bVar3 = pvVar2 != (void *)0x0;
    }
    FUN_0121c4d4(&local_100);
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_90);
    FUN_0121c4d4(&local_a0);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4(&local_e0);
  }
  return bVar3 & 1;
}

