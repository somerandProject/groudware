// rea decompile_all
// name: FUN_01195b40
// address: 0x1195b40
// body: available
// range: 0x1195b40-0x1196c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01195b40(long param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  uint *puVar8;
  long lVar9;
  uint uVar11;
  uint uVar10;
  undefined8 *puVar12;
  long *plVar13;
  int iVar14;
  long *plVar15;
  long local_130;
  long lStack_128;
  undefined1 local_120;
  long alStack_11f [4];
  long alStack_ff [4];
  long alStack_df [6];
  long *local_a8;
  undefined4 local_a0;
  undefined2 local_9c;
  long *local_98;
  long *local_90;
  long *local_88;
  undefined4 local_80;
  long *local_78;
  undefined4 local_70;
  
  puVar8 = (uint *)(param_1 + 0xe0);
  uVar10 = *puVar8;
  lVar9 = *(long *)(param_1 + 0x6d0);
  plVar13 = *(long **)(lVar9 + 0x48);
  *(undefined8 *)(lVar9 + 0x48) = 0;
  local_98 = plVar13;
  if (uVar10 == 3) {
    if ((*plVar13 == 0 && plVar13[1] == 0) || (plVar13[2] == 0)) {
LAB_01195e94:
      iVar14 = 0x28;
      iVar4 = 0x28;
      uVar11 = 2;
      uVar10 = 2;
    }
    else {
      lStack_128 = *(long *)(param_1 + 0xe8);
      local_130 = *(long *)puVar8;
      local_120 = *(undefined1 *)(param_1 + 0xf0);
      uVar1 = *(undefined4 *)(lVar9 + 0xc);
      local_78 = (long *)(param_1 + 0xf1);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_11f;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x111);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_ff;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x131);
      local_80 = 0x30;
      local_70 = 0x30;
      local_88 = alStack_df;
      FUN_0070e68c(&local_88,&local_78);
      local_98 = (long *)0x0;
      local_a0 = uVar1;
      if (*(long *)(param_1 + 0xb8) == 0) {
                    /* try { // try from 01196134 to 0119613b has its CatchHandler @ 01197030 */
        local_a8 = plVar13;
        FUN_01198880(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 01196148 to 0119614f has its CatchHandler @ 01196d2c */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5d90;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0119892c(&local_78);
        }
        FUN_0119892c(&local_90);
        FUN_01198ab4(local_88);
                    /* try { // try from 011965e8 to 011965ef has its CatchHandler @ 01196e58 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        puVar6[2] = 0;
        puVar6[3] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        puVar6[4] = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 01196618 to 0119661f has its CatchHandler @ 01196e40 */
        plVar15 = operator_new(0xc0);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5e08;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar15 + 0x39);
        plVar15[6] = lStack_128;
        plVar15[5] = local_130;
        *(undefined1 *)(plVar15 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar7 = local_a8;
        local_a8 = (void *)0x0;
        plVar15[0x16] = (long)plVar7;
        *(undefined4 *)(plVar15 + 0x17) = local_a0;
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp";
        plVar15[2] = 0x78d0000003c;
        local_78 = plVar15;
                    /* try { // try from 011966fc to 01196703 has its CatchHandler @ 01196e20 */
        plVar15 = operator_new(0x28);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5de0;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar15[2] = 0x1d800000035;
                    /* try { // try from 0119674c to 01196757 has its CatchHandler @ 01196df0 */
        local_88 = plVar15;
        FUN_0130af04(&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 011967ac to 011967b3 has its CatchHandler @ 01196c68 */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          goto LAB_01196ba4;
        }
      }
      else {
                    /* try { // try from 01195d40 to 01195d47 has its CatchHandler @ 01197030 */
        local_a8 = plVar13;
        FUN_01198880(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 01195d54 to 01195d5b has its CatchHandler @ 01196e90 */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5d90;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0119892c(&local_78);
        }
        FUN_0119892c(&local_90);
        FUN_01198ab4(local_88);
                    /* try { // try from 01196380 to 01196387 has its CatchHandler @ 01196f24 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15 = *(long **)(param_1 + 0xb8);
        lVar9 = *(long *)(param_1 + 0xc0);
        puVar6[2] = plVar15;
        puVar6[3] = lVar9;
        if (lVar9 != 0) {
          FUN_013a0a00(1,lVar9 + 8);
          plVar15 = *(long **)(param_1 + 0xb8);
        }
        puVar6[4] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 011963d0 to 011963d7 has its CatchHandler @ 01196f0c */
        plVar7 = operator_new(0xc0);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5e08;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar7 + 0x39);
        plVar7[6] = lStack_128;
        plVar7[5] = local_130;
        *(undefined1 *)(plVar7 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar3 = local_a8;
        local_a8 = (void *)0x0;
        plVar7[0x16] = (long)plVar3;
        *(undefined4 *)(plVar7 + 0x17) = local_a0;
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp";
        plVar7[2] = 0x78d0000003c;
        local_78 = plVar7;
                    /* try { // try from 011964b8 to 011964bf has its CatchHandler @ 01196eec */
        plVar7 = operator_new(0x28);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5de0;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar7[2] = 0x1bb00000035;
                    /* try { // try from 01196518 to 01196527 has its CatchHandler @ 01196ebc */
        local_88 = plVar7;
        (**(code **)(*plVar15 + 0x40))(plVar15,&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 0119657c to 01196583 has its CatchHandler @ 01196d0c */
          (**(code **)(*plVar5 + 0x10))(plVar5);
LAB_01196ba4:
          iVar4 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
          if (iVar4 == 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
          }
        }
      }
LAB_01196bc8:
      puVar12 = *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0x100);
      *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0x100) = puVar6;
      if ((puVar12 != puVar6) && (puVar12 != (undefined8 *)0x0)) {
        FUN_01198400(puVar12);
        operator_delete(puVar12);
      }
      plVar13 = local_a8;
      if (local_a8 != (void *)0x0) {
        FUN_01198774(local_a8);
        operator_delete(plVar13);
      }
      local_a8 = (long *)0xffffffffffffffff;
      FUN_0119d1c0(&local_130);
      uVar11 = 0xff;
      uVar10 = 0xff;
      iVar14 = 0xff;
      iVar4 = 0xff;
    }
joined_r0x01195eb0:
    if (local_98 == (long *)0x0) goto LAB_01196c38;
  }
  else {
    if (uVar10 != 2) {
      if ((uVar10 & 0xfffffffe) != 4) {
        uVar11 = 0xff;
        uVar10 = 0xff;
        iVar14 = 0xff;
        iVar4 = 0xff;
        goto joined_r0x01195eb0;
      }
      if (((*plVar13 == 0) && (plVar13[1] == 0)) || (plVar13[3] == 0)) goto LAB_01195e94;
      lStack_128 = *(long *)(param_1 + 0xe8);
      local_130 = *(long *)puVar8;
      local_120 = *(undefined1 *)(param_1 + 0xf0);
      local_78 = (long *)(param_1 + 0xf1);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_11f;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x111);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_ff;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x131);
      local_80 = 0x30;
      local_70 = 0x30;
      local_88 = alStack_df;
      FUN_0070e68c(&local_88,&local_78);
      local_98 = (long *)0x0;
      if (*(long *)(param_1 + 0xb8) == 0) {
                    /* try { // try from 01196588 to 0119658f has its CatchHandler @ 01196eac */
        local_a8 = plVar13;
        FUN_01198880(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 0119659c to 011965a3 has its CatchHandler @ 01196c6c */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5d90;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0119892c(&local_78);
        }
        FUN_0119892c(&local_90);
        FUN_01198ab4(local_88);
                    /* try { // try from 011969e0 to 011969e7 has its CatchHandler @ 01196cd8 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        puVar6[2] = 0;
        puVar6[3] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        puVar6[4] = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 01196a10 to 01196a17 has its CatchHandler @ 01196cc0 */
        plVar15 = operator_new(0xb8);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5e30;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar15 + 0x39);
        plVar15[6] = lStack_128;
        plVar15[5] = local_130;
        *(undefined1 *)(plVar15 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar7 = local_a8;
        local_a8 = (void *)0x0;
        plVar15[0x16] = (long)plVar7;
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp";
        plVar15[2] = 0x7bb0000003c;
        local_78 = plVar15;
                    /* try { // try from 01196aec to 01196af3 has its CatchHandler @ 01196ca0 */
        plVar15 = operator_new(0x28);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5de0;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar15[2] = 0x1d800000035;
                    /* try { // try from 01196b3c to 01196b47 has its CatchHandler @ 01196c70 */
        local_88 = plVar15;
        FUN_0130af04(&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 01196b9c to 01196ba3 has its CatchHandler @ 01196c60 */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          goto LAB_01196ba4;
        }
      }
      else {
                    /* try { // try from 01195e48 to 01195e4f has its CatchHandler @ 01196eac */
        local_a8 = plVar13;
        FUN_01198880(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 01195e5c to 01195e63 has its CatchHandler @ 01196d10 */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5d90;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0119892c(&local_78);
        }
        FUN_0119892c(&local_90);
        FUN_01198ab4(local_88);
                    /* try { // try from 011967cc to 011967d3 has its CatchHandler @ 01196d98 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15 = *(long **)(param_1 + 0xb8);
        lVar9 = *(long *)(param_1 + 0xc0);
        puVar6[2] = plVar15;
        puVar6[3] = lVar9;
        if (lVar9 != 0) {
          FUN_013a0a00(1,lVar9 + 8);
          plVar15 = *(long **)(param_1 + 0xb8);
        }
        puVar6[4] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 0119681c to 01196823 has its CatchHandler @ 01196d80 */
        plVar7 = operator_new(0xb8);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5e30;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar7 + 0x39);
        plVar7[6] = lStack_128;
        plVar7[5] = local_130;
        *(undefined1 *)(plVar7 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar3 = local_a8;
        local_a8 = (void *)0x0;
        plVar7[0x16] = (long)plVar3;
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp";
        plVar7[2] = 0x7bb0000003c;
        local_78 = plVar7;
                    /* try { // try from 011968fc to 01196903 has its CatchHandler @ 01196d60 */
        plVar7 = operator_new(0x28);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5de0;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar7[2] = 0x1bb00000035;
                    /* try { // try from 0119695c to 0119696b has its CatchHandler @ 01196d30 */
        local_88 = plVar7;
        (**(code **)(*plVar15 + 0x40))(plVar15,&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 011969c0 to 011969c7 has its CatchHandler @ 01196c64 */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          goto LAB_01196ba4;
        }
      }
      goto LAB_01196bc8;
    }
    if (*plVar13 != 0) {
      lStack_128 = *(long *)(param_1 + 0xe8);
      local_130 = *(long *)puVar8;
      local_120 = *(undefined1 *)(param_1 + 0xf0);
      uVar2 = *(undefined2 *)(lVar9 + 2);
      local_78 = (long *)(param_1 + 0xf1);
      uVar1 = *(undefined4 *)(param_1 + 0xb0);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_11f;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x111);
      local_80 = 0x20;
      local_70 = 0x20;
      local_88 = alStack_ff;
      FUN_0070e68c(&local_88,&local_78);
      local_78 = (long *)(param_1 + 0x131);
      local_80 = 0x30;
      local_70 = 0x30;
      local_88 = alStack_df;
      FUN_0070e68c(&local_88,&local_78);
      local_98 = (long *)0x0;
      local_a0 = uVar1;
      local_9c = uVar2;
      if (*(long *)(param_1 + 0xb8) == 0) {
                    /* try { // try from 01195ec4 to 01195ecb has its CatchHandler @ 01197100 */
        local_a8 = plVar13;
        FUN_01198880(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 01195ed8 to 01195edf has its CatchHandler @ 01196ea8 */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5d90;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0119892c(&local_78);
        }
        FUN_0119892c(&local_90);
        FUN_01198ab4(local_88);
                    /* try { // try from 01196194 to 0119619b has its CatchHandler @ 01196fe4 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        puVar6[2] = 0;
        puVar6[3] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        puVar6[4] = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 011961c4 to 011961cb has its CatchHandler @ 01196fcc */
        plVar15 = operator_new(0xc0);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5db8;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar15 + 0x39);
        plVar15[6] = lStack_128;
        plVar15[5] = local_130;
        *(undefined1 *)(plVar15 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar15 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar7 = local_a8;
        local_a8 = (void *)0x0;
        plVar15[0x16] = (long)plVar7;
        *(undefined4 *)(plVar15 + 0x17) = local_a0;
        *(undefined2 *)((long)plVar15 + 0xbc) = local_9c;
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp";
        plVar15[2] = 0x7600000003c;
        local_78 = plVar15;
                    /* try { // try from 011962b0 to 011962b7 has its CatchHandler @ 01196fac */
        plVar15 = operator_new(0x28);
        *plVar15 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar15 + 1);
        plVar15[3] = (long)plVar13;
        plVar15[4] = (long)plVar5;
        *plVar15 = (long)&PTR_LAB_013f5de0;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar15[2] = 0x1d800000035;
                    /* try { // try from 01196300 to 0119630b has its CatchHandler @ 01196f7c */
        local_88 = plVar15;
        FUN_0130af04(&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 01196360 to 01196367 has its CatchHandler @ 01196d28 */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          goto LAB_01196ba4;
        }
      }
      else {
                    /* try { // try from 01195c3c to 01195c43 has its CatchHandler @ 01197100 */
        local_a8 = plVar13;
        FUN_01198880(&local_88);
        plVar13 = local_88;
        local_90 = local_88;
        local_88 = (long *)0x0;
        if (plVar13 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
                    /* try { // try from 01195c50 to 01195c57 has its CatchHandler @ 01197018 */
          plVar5 = operator_new(0x18);
          plVar5[2] = (long)plVar13;
          local_90 = (long *)0x0;
          *plVar5 = (long)&PTR_LAB_013f5d90;
          plVar5[1] = 0x100000001;
          local_78 = (long *)0x0;
          FUN_0119892c(&local_78);
        }
        FUN_0119892c(&local_90);
        FUN_01198ab4(local_88);
                    /* try { // try from 01195f24 to 01195f2b has its CatchHandler @ 011970a8 */
        puVar6 = operator_new(0x30);
        *puVar6 = plVar13;
        puVar6[1] = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar15 = *(long **)(param_1 + 0xb8);
        lVar9 = *(long *)(param_1 + 0xc0);
        puVar6[2] = plVar15;
        puVar6[3] = lVar9;
        if (lVar9 != 0) {
          FUN_013a0a00(1,lVar9 + 8);
          plVar15 = *(long **)(param_1 + 0xb8);
        }
        puVar6[4] = 0;
        *(undefined1 *)(puVar6 + 5) = 0;
        plVar13[6] = (long)puVar6;
                    /* try { // try from 01195f74 to 01195f7b has its CatchHandler @ 01197090 */
        plVar7 = operator_new(0xc0);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5db8;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        local_88 = (long *)((long)plVar7 + 0x39);
        plVar7[6] = lStack_128;
        plVar7[5] = local_130;
        *(undefined1 *)(plVar7 + 7) = local_120;
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x59);
        local_80 = 0x20;
        local_70 = 0x20;
        local_78 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_88 = (long *)((long)plVar7 + 0x79);
        local_80 = 0x30;
        local_70 = 0x30;
        local_78 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        plVar3 = local_a8;
        local_a8 = (void *)0x0;
        plVar7[0x16] = (long)plVar3;
        *(undefined4 *)(plVar7 + 0x17) = local_a0;
        *(undefined2 *)((long)plVar7 + 0xbc) = local_9c;
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp";
        plVar7[2] = 0x7600000003c;
        local_78 = plVar7;
                    /* try { // try from 01196064 to 0119606b has its CatchHandler @ 01197070 */
        plVar7 = operator_new(0x28);
        *plVar7 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar7 + 1);
        plVar7[3] = (long)plVar13;
        plVar7[4] = (long)plVar5;
        *plVar7 = (long)&PTR_LAB_013f5de0;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
        plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
        plVar7[2] = 0x1bb00000035;
                    /* try { // try from 011960c4 to 011960d3 has its CatchHandler @ 01197040 */
        local_88 = plVar7;
        (**(code **)(*plVar15 + 0x40))(plVar15,&local_78,&local_88);
        if (local_88 != (long *)0x0) {
          (**(code **)(*local_88 + 8))();
        }
        local_88 = (long *)0xffffffffffffffff;
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        local_78 = (long *)0xffffffffffffffff;
        if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 01196128 to 0119612f has its CatchHandler @ 01196e8c */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          goto LAB_01196ba4;
        }
      }
      goto LAB_01196bc8;
    }
    uVar11 = 2;
    iVar14 = 0x28;
  }
  iVar4 = iVar14;
  uVar10 = uVar11;
  plVar13 = local_98;
  FUN_01198774(local_98);
  operator_delete(plVar13);
LAB_01196c38:
  return uVar10 | iVar4 << 8;
}

