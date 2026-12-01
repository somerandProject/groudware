// rea decompile_all
// name: FUN_00ab2ef0
// address: 0xab2ef0
// body: available
// range: 0xab2ef0-0xab3493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab2ef0(long param_1)

{
  undefined4 *__s1;
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined **ppuVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  undefined **local_178;
  long lStack_170;
  undefined1 *local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined3 uStack_154;
  undefined ***local_150;
  undefined4 *local_148;
  undefined4 local_140;
  char *local_138;
  int local_130;
  char local_12c [4];
  undefined1 *local_128;
  undefined4 local_120;
  undefined1 local_11c [4];
  undefined1 *local_118;
  undefined4 local_110;
  undefined1 local_10c [4];
  undefined1 *local_108;
  undefined4 local_100;
  undefined1 local_fc [4];
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined4 local_c8;
  undefined1 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined **local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined **local_98;
  long local_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined3 uStack_74;
  undefined ***local_70;
  
  uVar13 = (ulong)*(uint *)(param_1 + 0x38);
  lVar12 = *(long *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 0x38) != 0) {
    plVar11 = *(long **)(param_1 + 0x30);
    bVar1 = false;
    do {
      plVar10 = *(long **)*plVar11;
      if ((*(int *)((long)plVar10 + -4) == 0xc) &&
         (*plVar10 == 0x6544737365636361 && (int)plVar10[1] == 0x65636976)) {
        plVar10 = (long *)*plVar11 + 2;
        local_138 = "deviceType";
        local_130 = 10;
        uVar2 = FUN_0122bc3c(plVar10,&local_138,0xffffffff);
        if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar10 + (ulong)uVar2 * 8), lVar4 == 0)) {
          lVar4 = FUN_0122c33c();
        }
        puVar7 = *(undefined4 **)(lVar4 + 8);
        iVar3 = puVar7[-1];
        __s1 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          __s1 = puVar7;
        }
        puVar7 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar12 + 0x88) != (undefined4 *)0x0) {
          puVar7 = *(undefined4 **)(lVar12 + 0x88);
        }
        if ((iVar3 == *(int *)(lVar12 + 0x90)) &&
           ((iVar3 == 0 || (iVar3 = memcmp(__s1,puVar7,(long)iVar3), iVar3 == 0)))) {
          local_138 = "deviceTypeUrl";
          local_130 = 0xd;
          uVar2 = FUN_0122bc3c(plVar10,&local_138,0xffffffff);
          if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar10 + (ulong)uVar2 * 8), lVar4 == 0)) {
            lVar4 = FUN_0122c33c();
          }
          pcVar8 = *(char **)(lVar4 + 8);
          local_138 = "";
          if (pcVar8 != (char *)0x0) {
            local_138 = pcVar8;
          }
          local_130 = *(int *)(pcVar8 + -4);
          FUN_0121c414(auStack_b8,&local_138);
          local_130 = *(undefined4 *)(lVar12 + 0xa0);
          local_138 = "";
          if (*(char **)(lVar12 + 0x98) != (char *)0x0) {
            local_138 = *(char **)(lVar12 + 0x98);
          }
                    /* try { // try from 00ab312c to 00ab3137 has its CatchHandler @ 00ab3514 */
          FUN_0121d03c(auStack_b8,&local_138);
          local_a0 = 0;
          local_9c[0] = 0;
          local_a8 = (undefined **)local_9c;
          FUN_0121c688(&local_a8,auStack_b8);
          FUN_0121c4d4(auStack_b8);
          local_138 = "deviceUserNamePassword";
          local_130 = 0x16;
                    /* try { // try from 00ab3170 to 00ab3193 has its CatchHandler @ 00ab352c */
          uVar2 = FUN_0122bc3c(plVar10,&local_138,0xffffffff);
          if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar10 + (ulong)uVar2 * 8), lVar4 == 0)) {
            lVar4 = FUN_0122c33c();
          }
          local_138 = "userName";
          local_130 = 8;
                    /* try { // try from 00ab31b0 to 00ab31d3 has its CatchHandler @ 00ab3528 */
          uVar2 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_138,0xffffffff);
          if (((int)uVar2 < 0) ||
             (lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
            lVar4 = FUN_0122c33c();
          }
          local_138 = "deviceUserNamePassword";
          local_130 = 0x16;
                    /* try { // try from 00ab31ec to 00ab320f has its CatchHandler @ 00ab3524 */
          uVar2 = FUN_0122bc3c(plVar10,&local_138,0xffffffff);
          if (((int)uVar2 < 0) || (lVar5 = *(long *)(*plVar10 + (ulong)uVar2 * 8), lVar5 == 0)) {
            lVar5 = FUN_0122c33c();
          }
          local_138 = "password";
          local_130 = 8;
                    /* try { // try from 00ab3228 to 00ab324b has its CatchHandler @ 00ab3520 */
          uVar2 = FUN_0122bc3c((long *)(lVar5 + 0x10),&local_138,0xffffffff);
          if (((int)uVar2 < 0) ||
             (lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (ulong)uVar2 * 8), lVar5 == 0)) {
            lVar5 = FUN_0122c33c();
          }
          local_130 = 0;
          local_12c[0] = '\0';
          local_120 = 0;
          local_11c[0] = 0;
          local_110 = 0;
          local_10c[0] = 0;
          local_100 = 0;
          local_fc[0] = 0;
          local_f0 = 0;
          local_ec[0] = 0;
          local_e0 = 0;
          local_dc[0] = 0;
          local_d0 = 0;
          local_cc[0] = 0;
          uStack_bc = 0;
          local_98 = (undefined **)&DAT_002bc31a;
          if (local_a8 != (undefined **)0x0) {
            local_98 = local_a8;
          }
          local_c8 = 1;
          local_90._0_4_ = local_a0;
                    /* try { // try from 00ab32e8 to 00ab334b has its CatchHandler @ 00ab3538 */
          local_138 = local_12c;
          local_128 = local_11c;
          local_118 = local_10c;
          local_108 = local_fc;
          local_f8 = local_ec;
          local_e8 = local_dc;
          local_d8 = local_cc;
          FUN_0121cc9c(&local_138,&local_98);
          uStack_bc = local_130 != 0;
          ppuVar9 = *(undefined ***)(lVar4 + 8);
          local_98 = (undefined **)&DAT_002bc31a;
          if (ppuVar9 != (undefined **)0x0) {
            local_98 = ppuVar9;
          }
          local_90._0_4_ = *(undefined4 *)((long)ppuVar9 + -4);
          FUN_0121cc9c(&local_f8,&local_98);
          ppuVar9 = *(undefined ***)(lVar5 + 8);
          local_98 = (undefined **)&DAT_002bc31a;
          if (ppuVar9 != (undefined **)0x0) {
            local_98 = ppuVar9;
          }
          local_90 = CONCAT44(local_90._4_4_,*(undefined4 *)((long)ppuVar9 + -4));
          FUN_0121cc9c(&local_e8,&local_98);
          local_148 = &DAT_002bc31a;
          local_140 = 0;
                    /* try { // try from 00ab3358 to 00ab3363 has its CatchHandler @ 00ab3510 */
          FUN_00b5d774(*(undefined8 *)(lVar12 + 0xe8),&local_138,&local_148);
          uStack_74 = 0;
          uStack_78 = 0;
          *(undefined4 *)(*(long *)(lVar12 + 0xe8) + 200) = *(undefined4 *)(lVar12 + 0x120);
          local_150 = &local_178;
          local_158 = 0;
          uStack_154 = 0;
          local_70 = &local_98;
          local_178 = &PTR_LAB_013d62a0;
          local_168 = &LAB_00ab1484;
          uStack_160 = 0;
          local_98 = &PTR_LAB_013d62a0;
          local_88 = &LAB_00ab1484;
          uStack_80 = 0;
                    /* try { // try from 00ab33c0 to 00ab33d3 has its CatchHandler @ 00ab34c4 */
          lStack_170 = lVar12;
          local_90 = lVar12;
          uVar6 = (**(code **)(**(long **)(lVar12 + 0xe8) + 0x18))
                            (*(long **)(lVar12 + 0xe8),&local_98,0,0,0);
          if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00ab33f0 to 00ab33f7 has its CatchHandler @ 00ab34ac */
            (*(code *)(*local_70)[3])(local_70,&local_98);
          }
          if (local_150 != (undefined ***)0x0) {
                    /* try { // try from 00ab3408 to 00ab340f has its CatchHandler @ 00ab34a8 */
            (*(code *)(*local_150)[3])(local_150,&local_178);
            local_150 = (undefined ***)0x0;
          }
          if ((uVar6 & 1) == 0) {
                    /* try { // try from 00ab3418 to 00ab341f has its CatchHandler @ 00ab34a4 */
            FUN_0122c3b8(&local_98);
                    /* try { // try from 00ab342c to 00ab3437 has its CatchHandler @ 00ab3494 */
            (**(code **)**(undefined8 **)(lVar12 + 0x118))
                      (*(undefined8 **)(lVar12 + 0x118),3,&local_98);
            FUN_0122c6f4(&local_98);
          }
          else {
            bVar1 = true;
          }
          FUN_0121c4d4(&local_d8);
          FUN_0121c4d4(&local_e8);
          FUN_0121c4d4(&local_f8);
          FUN_0121c4d4(&local_108);
          FUN_0121c4d4(&local_118);
          FUN_0121c4d4(&local_128);
          FUN_0121c4d4(&local_138);
          FUN_0121c4d4(&local_a8);
          if ((uVar6 & 1) != 0) break;
        }
      }
      uVar13 = uVar13 - 1;
      plVar11 = plVar11 + 1;
    } while (uVar13 != 0);
    if (bVar1) {
      return;
    }
  }
  FUN_0122c3b8(&local_138);
                    /* try { // try from 00ab3460 to 00ab346b has its CatchHandler @ 00ab34b0 */
  (**(code **)**(undefined8 **)(lVar12 + 0x118))(*(undefined8 **)(lVar12 + 0x118),4,&local_138);
  FUN_0122c6f4(&local_138);
  return;
}

